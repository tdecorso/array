#include "array.h"
#include <stdio.h>

int main(void) {
    struct array numbers;
    if (array_init(&numbers, sizeof(int), 4)) {
        printf("Error: could not initialize the array.\n");
        return 1;
    }
    int a = 1, b = 2, c = 3;
    if (array_push(&numbers, &a) ||
        array_push(&numbers, &b) ||
        array_push(&numbers, &c)) {
        printf("Error: could not append numbers.\n");
        array_free(&numbers);
        return 1;
    }

    if (array_pop(&numbers, NULL)) {
        printf("Error: could not pop number.\n");
        array_free(&numbers);
        return 1;
    }

    if (array_insert(&numbers, &c, 1)) {
        printf("Error: could not insert number.\n");
        array_free(&numbers);
        return 1;
    }
    printf("Array data: [");
    for (size_t i = 0; i < numbers.count - 1; i++) {
        int *n = array_at(&numbers, i);
        if (!n) {
            printf("Error: invalid memory address.\n");
            array_free(&numbers);
            return 1;
        }
        printf("%d, ", *n);
    }
    int *last = array_at(&numbers, numbers.count - 1);
    if (!last) {
        printf("Error: invalid memory address.\n");
        array_free(&numbers);
        return 1;
    }
    printf("%d]\n", *last);
    array_free(&numbers);
    return 0;
}
