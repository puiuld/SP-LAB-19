#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
typedef struct
{
    int day;
    int month;
    int year;
} Date;

int getDecade(int day)
{
    if (day <= 10) return 1;
    else if (day <= 20) return 2;
    else return 3;
}

const char* getSeason(int month)
{
    if (month == 12 || month == 1 || month == 2) return "Зима";
    if (month >= 3 && month <= 5) return "Весна";
    if (month >= 6 && month <= 8) return "Лето";
    return "Осень";
}

int getCentury(int year) 
{
    return (year - 1) / 100 + 1;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int N;

    printf("Введите количество человек: ");
    scanf_s("%d", &N);

    Date* d = (Date*)malloc(N * sizeof(Date));

    for (int i = 0; i < N; i++) 
    {
        scanf_s("%d %d %d", &d[i].day, &d[i].month, &d[i].year);
    }

    printf("\nРезультат:\n");

    for (int i = 0; i < N; i++) 
    {
        printf("\nЧеловек %d:\n", i + 1);

        printf("Декада: %d\n", getDecade(d[i].day));
        printf("Сезон: %s\n", getSeason(d[i].month));
        printf("Век: %d\n", getCentury(d[i].year));
    }

    return 0;
}