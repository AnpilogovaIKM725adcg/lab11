#include <iostream>
using namespace std;

int main()
/*
{
    int a, b;
    int* p_a;
    int* p_b;

    cout << "Введіть значення змінної a: ";
    cin >> a;

    cout << "Введіть значення змінної b: ";
    cin >> b;

    p_a = &a;
    p_b = &b;

    *p_a = *p_a * 2;

    int temp = *p_a;
    *p_a = *p_b;
    *p_b = temp;

    cout << "Результат операцій:" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

} */
/*
{
    int* p_a;
    int* p_b;

    p_a = new int;
    p_b = new int;

    cout << "Введіть значення першої змінної: ";
    cin >> *p_a;

    cout << "Введіть значення другої змінної: ";
    cin >> *p_b;

    *p_a = *p_a / 2;

    cout << "Після виконання операцій:" << endl;
    cout << "Перша змінна = " << *p_a << endl;
    cout << "Друга змінна = " << *p_b << endl;

    delete p_a;
    delete p_b;

} */
{
    srand(time(0));

    int n;
    cout << "Введіть кількість елементів масиву: ";
    cin >> n;

    int* array = new int[n];

    for (int i = 0; i < n; i++)
    {
        array[i] = rand() % 21 - 10;
    }

    cout << "Масив:" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << array[i] << '\t';
    }
    cout << endl;

    int count = 0;
    int product = 1;

    cout << "Індекси елементів, менших за 1: ";

    for (int i = 0; i < n; i++)
    {
        if (array[i] < 1)
        {
            count++;
            product *= array[i];
            cout << i << " ";
        }
    }

    cout << endl;
    cout << "Кількість елементів < 1: " << count << endl;

    if (count > 0)
        cout << "Добуток елементів < 1: " << product << endl;
    else
        cout << "Таких елементів немає" << endl;

    delete[] array;

}