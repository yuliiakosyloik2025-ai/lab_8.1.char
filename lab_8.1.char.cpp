#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring> 

using namespace std;

// Функція підрахунку кількості груп з 4 однакових символів
int Count(char* s)
{
    int k = 0;
    size_t len = strlen(s);
    if (len < 4) return 0;

    for (size_t i = 0; i + 3 < len; i++)
    {
        if (s[i] == s[i + 1] && s[i] == s[i + 2] && s[i] == s[i + 3])
            k++;
    }
    return k;
}

// Функція заміни груп з 4 однакових символів на "**"
char* Change(char* s)
{
    size_t len = strlen(s);
    char* t = new char[len * 2]; // виділяємо достатньо пам'яті
    t[0] = '\0'; // початково порожній рядок

    size_t i = 0;
    while (i < len)
    {
        // Перевіряємо, чи є група з 4 однакових символів
        if (i + 3 < len && s[i] == s[i + 1] && s[i] == s[i + 2] && s[i] == s[i + 3])
        {
            strcat(t, "**"); // додаємо "**"
            i += 4;          // пропускаємо цю групу
        }
        else
        {
            strncat(t, s + i, 1); // додаємо один символ
            i++;
        }
    }

    strcpy(s, t); // копіюємо результат назад у початковий рядок
    return t;
}

int main()
{
    char str[101];
    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    cout << "String contained " << Count(str) << " groups of 4 identical symbols." << endl;

    char* dest = Change(str);
    cout << "Modified string: " << dest << endl;

    delete[] dest; // звільняємо пам'ять
    return 0;
}
