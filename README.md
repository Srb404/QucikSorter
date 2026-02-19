# QuickSort

[![C](https://img.shields.io/badge/C-11-00599C?logo=c&logoColor=white)](https://en.wikipedia.org/wiki/C11_(C_standard_revision))
[![CMake](https://img.shields.io/badge/CMake-3.31+-064F8C?logo=cmake&logoColor=white)](https://cmake.org/)
[![Platform](https://img.shields.io/badge/platform-Linux-FCC624?logo=linux&logoColor=black)](https://kernel.org/)

Sorts an array of 20 random numbers (0–99) using QuickSort and prints the result before and after sorting.

## Build & run

```sh
cmake -B build
cmake --build build
./build/QuickSortVisualizer
```

Example output:

```
Before: 47 3 82 19 55 0 61 38 27 91 14 73 6 44 30 88 52 17 69 25
After:   0  3  6 14 17 19 25 27 30 38 44 47 52 55 61 69 73 82 88 91
```

## How it works

QuickSort picks the last element as a pivot, partitions the array into elements smaller and greater than the pivot, then recurses on both halves. Average time complexity: **O(n log n)**.
