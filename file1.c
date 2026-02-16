// Дано натуральное число n. Поменять местами первую и последнюю цифры в записи числа. Подсчитать количество цифр в изображении числа.
#include <stdio.h>
int main()
{
    for (;;)
    {
        int num, last, first, new_num, number, mnojitel = 1, count = 0;
        printf("Введите число \n");
        scanf("%d", &num);
        if (num < 10)
        {
            printf("Новое число=%d\n", num);
            printf("Количество цифр=%d\n", count + 1);
            continue;
        }
        if (num <= 0)
        {
            break;
        }

        number = num;
        last = num % 10; // последняя
        for (first = num; first >= 10; first /= 10)
        {
            mnojitel *= 10;
            count++;
        }
        num = number % mnojitel; // удаляем 1ую
        num = num / 10;          // удаляем последнюю

        new_num = last * mnojitel + num * 10 + first;
        printf("Новое число=%d\n", new_num);
        printf("Количество цифр=%d\n", count + 1);
    }
}

