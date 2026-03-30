#include <iostream>
#include <windows.h> 
#include <ctime>
#include <cstdlib>
using namespace std;

/*
// 1. Створити масив з 10 цілий чисел, заповнити його з клавіатури, вивести всі елементи масиву та знайти суму всіх елементів
void main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    const int size = 10;
    int mas[size];
    int sum = 0;
    cout << "Введіть 10 цілих чисел : " << endl;
    for (int i = 0; i < size; i++)
    {
        cout << "Елемент " << i + 1 << ": " << endl;
        cin >> mas[i];
    }
    cout << "Елементи масиву: ";
    for (int i = 0; i < size; i++)
    {
        cout << mas[i] << " ";
    }
    for (int i = 0; i < size; i++)
    {
        sum += mas[i];
    }
    cout << "\n\nСумма всіх елементів: " << sum << endl;
}
*/
//2. Дано масив з 15 цілих чисел, знайти мінімальний і максимальний елементи масиву та визничити їхні індекси.

using namespace std;

int main() 
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(NULL));
    const int size = 15;
    int arr[size];

    for (int i = 0; i < size; i++)
    {
        arr[i] = rand() % 16;
    }   
    cout << "Елементи масиву: ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    int max_val = arr[0];
    int min_val = arr[0];
    int max_ind = 0;
    int min_ind = 0;

    
    for (int i = 1; i < size; i++) {
        if (arr[i] < min_val) {
            min_val = arr[i];
            min_ind = i;
        }
        if (arr[i] > max_val) {
            max_val = arr[i];
            max_ind = i;
        }
    }
    cout << "---" << endl;
    cout << "Мінімальний елемент: " << min_val << " (індекс: " << min_ind << ")" << endl;
    cout << "Максимальний елемент: " << max_val << " (індекс: " << max_ind << ")" << endl;
}
