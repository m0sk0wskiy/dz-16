#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
#include "arrays.h"

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand((unsigned int)time(NULL));

    int n;
    printf("Введите размер массивов (n): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Ошибка: размер массива должен быть положительным числом.\n");
        return 1;
    }

    // Выделение динамической памяти под исходные массивы a, b, c
    double *a = (double*)malloc(n * sizeof(double));
    double *b = (double*)malloc(n * sizeof(double));
    double *c = (double*)malloc(n * sizeof(double));

    if (a == NULL || b == NULL || c == NULL) {
        printf("Ошибка выделения памяти.\n");
        free(a);
        free(b);
        free(c);
        return 1;
    }

    // Заполнение исходных массивов
    full_elements(a, n);
    full_elements(b, n);
    full_elements(c, n);

    // Формирование результирующего массива d
    double *d = build_array_d(a, b, c, n);
    if (d == NULL) {
        printf("Ошибка выделения памяти для массива d.\n");
        free(a);
        free(b);
        free(c);
        return 1;
    }

    printf("\nМассив A:\n");
    put_elements(a, n);

    printf("\nМассив B:\n");
    put_elements(b, n);

    printf("\nМассив C:\n");
    put_elements(c, n);

    printf("\nРезультирующий массив D:\n");
    put_elements(d, n);

    // Освобождение динамической памяти
    free(a);
    free(b);
    free(c);
    free(d);

    return 0;
}
