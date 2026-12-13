
#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    string text, word;

    cout << "Введите текст: ";
    getline(cin, text);

    cout << "Введите слово для поиска: ";
    getline(cin, word);

    int count = 0;
    size_t pos = 0;

    if (!word.empty()) {
        while ((pos = text.find(word, pos)) != string::npos) {
            bool left = (pos == 0 || text[pos - 1] == ' ');
            bool right = (pos + word.length() == text.length() ||
                text[pos + word.length()] == ' ');

            if (left && right) {
                count++;
            }

            pos += word.length();
        }
    }

    cout << "Количество вхождений: " << count << endl;

    return 0;
}
