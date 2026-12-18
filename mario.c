#include <stdio.h>
#include <cs50.h>

void print_row(int bricks, int height);

int main(void)
{
    // ввод высоты пирамиды
    int n;
    do
    {
        n = get_int("Высота: ");
    }
    while (n < 1);

    // Выводит пирамиду заданной высоты
    for (int i = 0; i < n; i++)
    {
        // Выводит ряд кирпичей (символов #)
        print_row(i + 1, n);
    }
}

void print_row(int bricks, int height)
{
    // Печатает пробелы
    for (int j = 0; j < height - bricks; j++)
    {
        printf(" ");
    }

    // Печатает кирпичи
    for (int j = 0; j < bricks; j++)
    {
        printf("#");
    }
    printf("\n");
}

