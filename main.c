#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 20

static void swap(int *a, int *b) {
    int t = *a; *a = *b; *b = t;
}

static int partition(int *array, int left, int right) {
    int pivot             = array[right];
    int last_small_index  = left;

    for (int current = left; current < right; current++)
        if (array[current] <= pivot)
            swap(&array[last_small_index++], &array[current]);

    swap(&array[last_small_index], &array[right]);
    return last_small_index;
}

static void quicksort(int *array, int left, int right) {
    if (left < right) {
        int pivot_index = partition(array, left, right);
        quicksort(array, left, pivot_index - 1);
        quicksort(array, pivot_index + 1, right);
    }
}

int main(void) {
    srand((unsigned)time(NULL));

    int numbers[N];
    for (int i = 0; i < N; i++)
        numbers[i] = rand() % 100;

    printf("Before: ");
    for (int i = 0; i < N; i++) printf("%d ", numbers[i]);

    quicksort(numbers, 0, N - 1);

    printf("\nAfter:  ");
    for (int i = 0; i < N; i++) printf("%d ", numbers[i]);
    printf("\n");
}
