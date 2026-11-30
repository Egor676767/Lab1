#include <studio.h>

int main(void)  {
    char symbol = 'E';

    //Виводимо ім'я
    printf("Ім'я Єгор\n");

    //Виводимо назву мови програмування
    printf("Я вивчаю мову С\n");

    //Виводмио номер практичної роботи
    printf("Практична робота №1\n");

    //Виводимо символ
    printf("Символ: %c\n", symbol);
    
    //Виводимо ASCII-код символу
    printf("ASCII-код: %d\n", symbol);

    //Виводимо наступний символ
    printf("Наступний символ: %c\n", symbol + 1);

    return 0;
    
}