# Домашнее задание к работе 19

## Условие задачи
В течение месяца продавец доставлял на дом 4 л. молока в день. В марте молоко стоило **x** руб. за литр. С первого апреля цена молока увеличилась на **(x + a)** руб. за литр. Сколько надо заплатить продавцу за все доставленное молоко в конце апреля? Количество покупаемого молока осталось прежним.

## 1. Алгоритм и блок-схема

### Алгоритм
1. **Начало**

9. **Конец**

### Блок-схема
![Блок-схема алгоритма](lab_2_schema.png) 

## 2. Реализация программы

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

typedef struct
{
    char name[50];
    char time[6];
    double price;
} Kinoseans;

int main()
{
    setlocale(LC_CTYPE, ".UTF-8");

    Kinoseans a[100];
    FILE* f;
    int n, i;

    printf("Enter number of sessions: ");

    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
    {
        printf("Input error\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Name, time, price: ");

        if (scanf("%49s %5s %lf", a[i].name,
            a[i].time, &a[i].price) != 3)
        {
            printf("Input error\n");
            return 1;
        }
    }

    f = fopen("kino.txt", "w");

    if (f == NULL)
    {
        printf("File open error\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        fprintf(f, "%s %s %.2f\n",
            a[i].name,
            a[i].time,
            a[i].price);
    }

    fclose(f);

    printf("Data saved\n");

    return 0;
}

## 3. Результаты работы программы

Enter number of sessions: 2
Name, time, price: ya 56 35
Name, time, price: youy 26 74
Data saved


## 4. Информация о разработчике

Черкасова Ульяна бТИИ-261
