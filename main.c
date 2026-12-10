#include <stdio.h>
#include <locale.h>
#include <math.h>

#define N 10
#define M 100

// Дополнительная функция для подсчета элементов меньше среднего
int func(float* A, float sr) {
    int count = 0;

    for (int i = 0; i < N; i++) {
        if (A[i] < sr) {
            count++;
        }
    }

    return count;
}

// Задание 1
int task1() {
    setlocale(LC_CTYPE, "RUS");

    float A[N];
    float temp;
    float sum = 0;
    float sr;

    // Ввод массива
    printf("ЗАДАНИЕ 1\n");
    printf("Введите 10 элементов массива:\n");

    for (int i = 0; i < N; i++) {
        printf("a[%d] = ", i + 1);
        scanf("%f", &temp);
        A[i] = temp;
    }

    // Вывод таблицы с преобразованием
    printf("\n|---------------------------------------------|\n");
    printf("| индекс | исходное значение | новое значение |\n");
    printf("|---------------------------------------------|\n");

    for (int i = 0; i < N; i++) {
        float new;

        if (A[i] == 0) {
            new = i + 1;
        }
        else {
            new = A[i];
        }

        printf("| %6d | %16f | %15f |\n",
            i + 1, A[i], new);
    }

    printf("|---------------------------------------------|\n");

    // Вычисление среднего арифметического
    for (int i = 0; i < N; i++) {
        sum += A[i];
    }

    sr = sum / N;

    printf("\nСреднее арифметическое: %f\n", sr);

    printf("Количество элементов меньше среднего: %d\n",
        func(A, sr));

    return 0;
}

// Функция вычисления заданного выражения
double calc(double x) {
    return fabs(log10(x)) - pow(x - 2, 2);
}

// Задание 2
int task2() {
    float A[M];

    float start = 2.0;
    float end = 4.1;
    float step = (end - start) / (M - 1);

    float possum = 0.0;
    float negsum = 0.0;

    int poscount = 0;
    int negcount = 0;

    float sr = 0.0;

    printf("\nЗАДАНИЕ 2\n");

    // Вычисление значений массива
    for (int i = 0; i < M; i++) {
        float x = start + i * step;

        A[i] = (float)calc(x);

        printf("A[%d] = %f\n", i + 1, A[i]);

        if (A[i] > 0) {
            possum += A[i];
            poscount++;
        }
        else if (A[i] < 0) {
            negsum += A[i];
            negcount++;
        }
    }

    // Вычисление среднего положительных элементов
    if (poscount > 0) {
        sr = possum / poscount;
    }

    // Вывод результатов
    printf("\nРЕЗУЛЬТАТЫ:\n");
    printf("Имя массива: A\n");
    printf("Сумма положительных элементов: %f\n", possum);
    printf("Сумма отрицательных элементов: %f\n", negsum);
    printf("Количество положительных элементов: %d\n", poscount);
    printf("Количество отрицательных элементов: %d\n", negcount);
    printf("Среднее значение положительных элементов: %f\n", sr);

    return 0;
}

// Главная функция
int main() {
    setlocale(LC_ALL, "RUS");

    task1();
    task2();

    return 0;
}