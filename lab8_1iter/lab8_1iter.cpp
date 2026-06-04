#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

int count(char* s) {
    int k = 0;
    int len = strlen(s);

    for (int i = 0; i <= len - 5; i++) {
        if (strncmp(&s[i], "while", 5) == 0) {
            k++;
            i += 4;
        }
    }

    return k;
}

char* replace(char* s, char* dest) {
    int i = 0, j = 0;
    int len = strlen(s);

    while (i < len) {
        if (strncmp(&s[i], "while", 5) == 0) {
            dest[j++] = '*';
            dest[j++] = '*';
            dest[j++] = '*';
            i += 5;
        }
        else {
            dest[j++] = s[i++];
        }
    }

    dest[j] = '\0';
    return dest;
}

int main() {
    char str[101];
    char dest[201];

    cout << "enter string: ";
    cin.getline(str, 100);

    cout << "count: " << count(str) << endl;

    replace(str, dest);
    cout << "modified string: " << dest << endl;

    return 0;
}