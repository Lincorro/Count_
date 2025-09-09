/*Задача 3
Что нужно сделать
Напишите рекурсивную функцию, которая принимает большое число n типа long long и переменную ans, а возвращает void. 
После завершения работы функции в переменной ans должно оказаться количество чётных цифр в записи числа n. 

Пример:

int ans;

evendigits(9 223 372 036 854 775 806, ans);

//ans == 10

Пояснение: 9 223 372 036 854 775 806*/

#include <iostream>

using namespace std;

void  my_count(long long a, int& ans) {

    if (a == 0)
    {
        return;
    }
    int digit = a % 10;           
    if (digit % 2 == 0) ans++;
    my_count(a/10, ans);
}

int main()
{
    int ans = 0;
    long long a = 9223372036854775806;    

    my_count(a, ans);
    cout << ans;
}
