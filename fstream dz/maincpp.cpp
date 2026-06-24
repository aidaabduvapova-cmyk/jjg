#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    // Задание 1. Запись в файл
    ofstream fout("numbers.txt");

    if (!fout.is_open())
    {
        cout << "Ошибка открытия файла numbers.txt" << endl;
        return 1;
    }

    cout << "Введите 5 чисел:" << endl;

    int x;
    for (int i = 0; i < 5; i++)
    {
        cin >> x;
        fout << x << endl;
    }

    fout.close();

    // Задание 2. Чтение из файла и сумма
    ifstream fin("numbers.txt");

    if (!fin.is_open())
    {
        cout << "Ошибка открытия файла numbers.txt" << endl;
        return 1;
    }

    int num, sum = 0;

    cout << "Числа из файла:" << endl;

    while (fin >> num)
    {
        cout << num << " ";
        sum += num;
    }

    cout << endl;
    cout << "Сумма = " << sum << endl;

    fin.close();

    // Задание 3. Запись четных чисел в even.txt
    fin.open("numbers.txt");

    if (!fin.is_open())
    {
        cout << "Ошибка открытия файла numbers.txt" << endl;
        return 1;
    }

    ofstream evenFile("even.txt");

    if (!evenFile.is_open())
    {
        cout << "Ошибка открытия файла even.txt" << endl;
        return 1;
    }

    while (fin >> num)
    {
        if (num % 2 == 0)
        {
            evenFile << num << endl;
        }
    }

    fin.close();
    evenFile.close();

    // Задание 4. Работа со строками
    ifstream input("input.txt");

    if (!input.is_open())
    {
        cout << "Ошибка открытия файла input.txt" << endl;
        return 1;
    }

    string line, word;
    int lines = 0, words = 0;

    while (getline(input, line))
    {
        lines++;

        int i = 0;
        bool inWord = false;

        while (i < line.length())
        {
            if (line[i] != ' ' && !inWord)
            {
                words++;
                inWord = true;
            }
            else if (line[i] == ' ')
            {
                inWord = false;
            }

            i++;
        }
    }

    input.close();

    ofstream output("output.txt");

    if (!output.is_open())
    {
        cout << "Ошибка открытия файла output.txt" << endl;
        return 1;
    }

    output << "Количество строк: " << lines << endl;
    output << "Количество слов: " << words << endl;

    output.close();

    cout << "Результаты записаны в output.txt" << endl;

    return 0;
}










