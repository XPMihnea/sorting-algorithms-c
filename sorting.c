#include <stdio.h>

//UTIL

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void printArray(int v[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", v[i]);
    printf("\n");
}

// QUICK SORT

// median of three
int medianOfThree(int v[], int left, int right) {
    int mid = (left + right) / 2;

    if (v[left] > v[mid])
        swap(&v[left], &v[mid]);
    if (v[left] > v[right])
        swap(&v[left], &v[right]);
    if (v[mid] > v[right])
        swap(&v[mid], &v[right]);

    // mutam pivotul pe right-1
    swap(&v[mid], &v[right - 1]);
    return v[right - 1];
}

int partition(int v[], int left, int right) {
    int pivot = medianOfThree(v, left, right);

    int i = left;
    int j = right - 1;

    while (1) {
        while (v[++i] < pivot);
        while (v[--j] > pivot);

        if (i < j)
            swap(&v[i], &v[j]);
        else
            break;
    }

    swap(&v[i], &v[right - 1]);
    return i;
}

void quickSort(int v[], int left, int right) {
    if (left + 10 <= right) {
        int pivotIndex = partition(v, left, right);
        quickSort(v, left, pivotIndex - 1);
        quickSort(v, pivotIndex + 1, right);
    } else {
        // insertion sort pentru bucati mici (optimizare)
        for (int i = left + 1; i <= right; i++) {
            int key = v[i];
            int j = i - 1;
            while (j >= left && v[j] > key) {
                v[j + 1] = v[j];
                j--;
            }
            v[j + 1] = key;
        }
    }
}

//MERGE SORT

void merge(int v[], int left, int mid, int right) {
    int i = left, j = mid + 1, k = 0;
    int temp[1000]; // suficient pentru test

    while (i <= mid && j <= right) {
        if (v[i] <= v[j])
            temp[k++] = v[i++];
        else
            temp[k++] = v[j++];
    }

    while (i <= mid)
        temp[k++] = v[i++];

    while (j <= right)
        temp[k++] = v[j++];

    for (i = left, k = 0; i <= right; i++, k++)
        v[i] = temp[k];
}

void mergeSort(int v[], int left, int right) {
    if (left < right) {
        int mid = (left + right) / 2;
        mergeSort(v, left, mid);
        mergeSort(v, mid + 1, right);
        merge(v, left, mid, right);
    }
}

//MAIN 

int main() {
    int v1[] = {34, 7, 23, 32, 5, 62};
    int n = 6;

    int v2[] = {34, 7, 23, 32, 5, 62};

    printf("Vector initial:\n");
    printArray(v1, n);

    // QuickSort
    quickSort(v1, 0, n - 1);
    printf("\nQuickSort:\n");
    printArray(v1, n);

    // MergeSort
    mergeSort(v2, 0, n - 1);
    printf("\nMergeSort:\n");
    printArray(v2, n);

    return 0;
}