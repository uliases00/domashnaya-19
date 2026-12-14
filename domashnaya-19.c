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