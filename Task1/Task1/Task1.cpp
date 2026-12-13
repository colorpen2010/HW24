
#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    string path;

    cout << "Введите полный путь к файлу: ";
    getline(cin, path);

    size_t pos = path.rfind('\\');

    string filename = path.substr(pos + 1);

    size_t dot = filename.rfind('.');

    if (dot != string::npos) {
        string name = filename.substr(0, dot);
        string extension = filename.substr(dot + 1);

        cout << "Имя файла: " << name << endl;
        cout << "Расширение: " << extension << endl;
    }
    else {
        cout << "Файл не имеет расширения." << endl;
    }

    return 0;
}
