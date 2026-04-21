// ПЗ_12_пример_3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;

class vector
{
protected:
    int* arr;
    int len;
public:
    vector() : arr(0), len(1) {}

    vector(int* a, int l) : len(l)
    {
        arr = new int[len];
        for (int i = 0; i < len; ++i)
            arr[i] = a[i];
    }

    vector(const vector& other) : len(other.len)
    {
        arr = new int[len];
        for (int i = 0; i < len; ++i)
            arr[i] = other.arr[i];
    }

    void input()
    {
        cout << "Enter the amount of elements in vector: ";
        cin >> len;
        arr = new int[len];
        cout << "Enter your array: ";
        for (int i = 0; i < len; ++i)
        {
            cin >> arr[i];
        }
    }
    
    ~vector()
    {
        delete[] arr;
    }
};

class minmax : public vector
{
    int min;
    int max;
    int ind_min;
    int ind_max;
public:
    minmax() : vector(), min(0), max(0), ind_min(-1), ind_max(-1) {}
    minmax(int* a, int l) : vector(a, l), min(0), max(0), ind_min(-1), ind_max(-1)
    {
        find_minmax();
    }

    void find_minmax()
    {
        min = 32767;
        max = -32768;
        ind_min = -1;
        ind_max = -1;

        for (int i = 0; i < len; ++i)
        {
            if (arr[i] < min)
            {
                min = arr[i];
                ind_min = i;
            }
            if (arr[i] > max)
            {
                max = arr[i];
                ind_max = i;
            }
        }
    }
    
    void print()
    {
        cout << "vector: [";
        for (int i = 0; i < len; i++)
        {
            if (i != (len - 1))
            {
                cout << arr[i] << "; ";
            }
            else
            {
                cout << arr[i];
            }
        }
        cout << "]\n";
        cout << "min: " << min << "; ind_min: " << ind_min << ";\nmax: " << max << "; ind_max: " << ind_max << ";\n";
    }
};

int main()
{
    int arr[3] = {0,1,2};
    minmax a(arr, 3);
    a.print();

    minmax b;
    b.input();
    b.find_minmax();
    b.print();

    return 0;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
