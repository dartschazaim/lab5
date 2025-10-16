#Домашняя работа
#задача:23
~~~
#include <stdio.h>
#include <locale.h>
#include <math.h>
int main() {
    setlocale(LC_CTYPE, "RUS");

    // Шаг 1: Объявление и инициализация переменных
    const double t = 0.5;
    double x1 = 2.0, y1 = 1.5e-6;
    double x2 = 4.0, y2 = 2.0;

    // Шаг 2: Объявление переменных для сохранения результатов
    double F1, F2;

    // Шаг 3: выполнение рассчетов
    F1 = (sin(pow(x1, 4)) + log(2 * y1 + 3 * y1)) / (t + x1);
    F2 = (sin(pow(x2, 4)) + log(2 * y2 + 3 * y2)) / (t + x2);

    // Шаг 4: Форматированный вывод результатов
    printf("ВЫПОЛНЕНИЕ РАССЧЕТА ФУНКЦИИ F(x,y)\n");
    printf("================================\n\n");
    printf("ФОРМУЛА:\n");
    printf("F(x,y) = (sin(x⁴) + ln(2y + 3y)) / (t + x)\n");
    printf("где t = %.1f\n\n", t);

    printf("УСЛОВИЯ ПЕРВОГО РАСЧЕТА:\n");
    printf("- x: %.1f \n", x1);
    printf("- y: %.1e \n", y1);

    printf("РАСЧЕТ F(%.1f, %.1e):\n", x1, y1);
    printf("- sin(%.1f⁴) = sin(%.1f) = %.6f\n", x1, pow(x1, 4), sin(pow(x1, 4)));
    printf("- ln(2*%.1e + 3*%.1e) = ln(%.1e) = %.6f\n", y1, y1, 5 * y1, log(5 * y1));
    printf("- числитель: %.6f + %.6f = %.6f\n", sin(pow(x1, 4)), log(5 * y1), sin(pow(x1, 4)) + log(5 * y1));
    printf("- знаменатель: %.1f + %.1f = %.1f\n", t, x1, t + x1);
    printf("- результат: %.6f / %.1f = %.6f\n\n", sin(pow(x1, 4)) + log(5 * y1), t + x1, F1);

    printf("УСЛОВИЯ ВТОРОГО РАСЧЕТА:\n");
    printf("- x: %.1f \n", x2);
    printf("- y: %.1f \n", y2);

    printf("РАСЧЕТ F(%.1f, %.1f):\n", x2, y2);
    printf("- sin(%.1f⁴) = sin(%.1f) = %.6f\n", x2, pow(x2, 4), sin(pow(x2, 4)));
    printf("- ln(2*%.1f + 3*%.1f) = ln(%.1f) = %.6f\n", y2, y2, 5 * y2, log(5 * y2));
    printf("- числитель: %.6f + %.6f = %.6f\n", sin(pow(x2, 4)), log(5 * y2), sin(pow(x2, 4)) + log(5 * y2));
    printf("- знаменатель: %.1f + %.1f = %.1f\n", t, x2, t + x2);
    printf("- результат: %.6f / %.1f = %.6f\n\n", sin(pow(x2, 4)) + log(5 * y2), t + x2, F2);

    printf("================================\n");
    printf("РЕЗУЛЬТАТЫ ПОДСЧЕТА:\n");
    printf("F(%.1f, %.1e) = %.6f \n", x1, y1, F1);
    printf("F(%.1f, %.1f) = %.6f \n", x2, y2, F2);

    return 0;
}
~~~