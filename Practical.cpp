#include <iostream>
#include <windows.h>
using namespace std;

void MaxOfNums(int* num1, int* num2, int *max_of_nums)
{
    if (*num1 > *num2)
    {
        *max_of_nums = *num1;
    }
    else
    {
        *max_of_nums = *num2;
    }
}

void NumberSign(int* num)
{
    if (*num > 0)
    {
        cout << "Число додатнє";
    }
    else if (*num == 0)
    {
        cout << "Число дорівнює 0";
    }
    else
    {
        cout << "Число від'ємне";
    }
    cout << "\n";
}

void Swap(int &a, int &b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;

}

void Calculator(int* first_num, int* second_num, char *operation)
{
    if (*operation == '+')
    {
        cout << *first_num << " + " << *second_num << " = " << *first_num + *second_num;
    }
    if (*operation == '-')
    {
        cout << *first_num << " - " << *second_num << " = " << *first_num - *second_num;
    }
    if (*operation == '*')
    {
        cout << *first_num << " * " << *second_num << " = " << *first_num * *second_num;
    }
    if (*operation == '/')
    {
        cout << *first_num << " / " << *second_num << " = " << *first_num / *second_num;
    }
    cout << "\n";
}

void SumArray(int *pArray, int size)
{
    for (size_t i = 0; i < size; i++)
    {
        *(pArray + i) = rand() % 10 + 1;
    }
    cout << "Згенерований масив : ";
    for (size_t i = 0; i < size; i++)
    {
        cout << *(pArray + i) << " ";
    }
    cout << "\n";
    int sum = 0;
    int* p = pArray;
    for (size_t i = 0; i < size; i++)
    {
        sum += *p;
        p++;
    }
    cout << "Сума елементів масиву = " << sum << "\n";
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, ".UTF-8");
    int num1, num2, max_of_nums;
    cout << "Введіть перше число : ";
    cin >> num1;
    cout << "Введіть друге число : ";
    cin >> num2;
    MaxOfNums(&num1, &num2, &max_of_nums);
    cout << "Найбільше з двох чисел = " << max_of_nums << endl;
    cout << "--------------------------\n";
    int num;
    cout << "Введіть число : ";
    cin >> num;
    NumberSign(&num);
    cout << "----------------\n";
    int a, b;
    cout << "Введіть перше значення : ";
    cin >> a;
    cout << "Введіть друге значення : ";
    cin >> b;
    cout << "Значення двох змінних перед зміною : " << a << " " << b << "\n";
    Swap(a, b);
    cout << "Значення двох змінних після зміни : " << a << " " << b << "\n";
    cout << "----------------------------------------\n";
    int first_num, second_num;
    char operation;
    cout << "Введіть перше число : ";
    cin >> first_num;
    cout << "Введіть друге число : ";
    cin >> second_num;
    cout << "Виберіть операцію(+,-,*,/) : ";
    cin >> operation;
    Calculator(&first_num, &second_num, &operation);
    cout << "----------\n";
    srand(time(0));
    const int size = 10;
    int array[size];
    int* pArray = &array[0];
    SumArray(pArray, size);
    cout << "--------------------------\n";
}