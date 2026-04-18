# Sorting Algorithms in C

This project implements classic sorting algorithms in C, focusing on efficiency and practical optimizations.

## Overview

The project contains implementations of:

- **QuickSort**
  - Uses *median-of-three* pivot selection
  - Optimized with insertion sort for small subarrays
- **MergeSort**
  - Stable sorting algorithm
  - Based on divide-and-conquer strategy

## Features

- Efficient QuickSort implementation
- Median-of-three optimization to avoid worst-case scenarios
- Hybrid approach (QuickSort + Insertion Sort)
- Stable MergeSort implementation
- Clean and modular C code

## Technologies

- C programming language
- Recursion
- Dynamic problem solving
- Algorithm optimization techniques

## File Structure

- `sorting.c` – contains all implementations (QuickSort + MergeSort)

## Compilation

```bash
gcc sorting.c -o app
