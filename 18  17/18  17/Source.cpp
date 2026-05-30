#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>

typedef struct {
    double a;
    double b;
} Line;
typedef struct {
    double x;
    double y;
} Point;

int main() {
    setlocale(LC_ALL, "Russian");
    Line L;
    int M;

    printf("Введите коэффициенты прямой (a b): \n");
    scanf_s("%lf %lf", &L.a, &L.b);
    printf("Введите количество точек: ");
    scanf_s("%d", &M);


    Point* p = (Point*)malloc(M * sizeof(Point));

    printf("Введите координаты точек (x y):\n");
    for (int i = 0; i < M; i++) {
        scanf_s("%lf %lf", &p[i].x, &p[i].y);
    }

    int count = 0;
    for (int i = 0; i < M; i++) 
    {
        double y_on_line = L.a * p[i].x + L.b;

        if (fabs(p[i].y - y_on_line) < 1e-9) {
            count++;
        }
    }
    printf("\nКоличество точек на прямой: %d\n", count);
    free(p);
    return 0;
}