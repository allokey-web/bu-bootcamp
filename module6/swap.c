
#include <stdio.h>

/* Swap the original values using pointers. */
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

/*
 * This function receives copies of the variables,
 * not their addresses. Therefore, swapping the
 * local copies does not change the original values.
 */
void broken_swap(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}

int main(void) {
    int x = 10;
    int y = 20;

    printf("=== Swap Without Pointers ===\n");

    printf("Before broken_swap: x = %d, y = %d\n", x, y);
    broken_swap(x, y);
    printf("After broken_swap:  x = %d, y = %d\n", x, y);

    printf("\n=== Swap With Pointers ===\n");

    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap:  x = %d, y = %d\n", x, y);

    return 0;
}
