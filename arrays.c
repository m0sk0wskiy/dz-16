#include <stdio.h>
#include <stdlib.h>
#include "arrays.h"

double* full_elements(double *ptr_array, int n) {
    if (ptr_array == NULL) {
        return NULL;
    }
    for (int i = 0; i < n; i++) {
        // Генерация случайных вещественных чисел от -50.0 до 50.0
        ptr_array[i] = ((double)rand() / RAND_MAX) * 100.0 - 50.0;
    }
    return ptr_array;
}

void put_elements(const double *ptr_array, int n) {
    if (ptr_array == NULL) {
        return;
    }
    for (int i = 0; i < n; i++) {
        printf("%7.2f ", ptr_array[i]);
    }
    printf("\n");
}

double* build_array_d(const double *a, const double *b, const double *c, int n) {
    double *d = (double*)malloc(n * sizeof(double));
    if (d == NULL) {
        return NULL;
    }

    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) {
            // Чётный индекс: большее из a[i] и b[i]
            d[i] = (a[i] > b[i]) ? a[i] : b[i];
        } else {
            // Нечётный индекс: меньшее из c[i] и b[i]
            d[i] = (c[i] < b[i]) ? c[i] : b[i];
        }
    }
    return d;
}
