#include <iostream>
#include <fstream>
#include <windows.h>

using namespace std;

void PrintFile(const char* fname)
{
    ifstream fin(fname);
    if (!fin)
    {
        cout << "Помилка відкриття файлу!" << endl;
        return;
    }

    char ch;
    while (fin.get(ch))
        cout << ch;
    cout << endl;

    fin.close();
}

void CountBasicChars(const char* fname, int& cB, int& cA, int& cS, int& cI, int& cC)
{
    cB = cA = cS = cI = cC = 0;

    ifstream fin(fname);
    if (!fin)
        return;

    char ch;
    while (fin.get(ch))
    {
        if (ch == 'B') cB++;
        else if (ch == 'A') cA++;
        else if (ch == 'S') cS++;
        else if (ch == 'I') cI++;
        else if (ch == 'C') cC++;
    }

    fin.close();
}

#ifndef UNIT_TEST
int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    char fname[100];
    cout << "Введіть ім'я файлу (наприклад t.txt): ";
    cin >> fname;

    cout << "\nВміст файлу " << fname << ":\n";
    PrintFile(fname);

    int cB, cA, cS, cI, cC;
    CountBasicChars(fname, cB, cA, cS, cI, cC);

    cout << "\nКількість входжень символів слова \"BASIC\":\n";
    cout << " 'B' : " << cB << endl;
    cout << " 'A' : " << cA << endl;
    cout << " 'S' : " << cS << endl;
    cout << " 'I' : " << cI << endl;
    cout << " 'C' : " << cC << endl;

    return 0;
}
#endif
