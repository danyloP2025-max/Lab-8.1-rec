#include <iostream>
#include <cctype>
#include <cstring>

using namespace std;

void transformStringRecursively(char* str, int i) {
    if (str[i] == '\0') return;  

   
    if (isalnum(str[i])) {
        
        str[i] = tolower(str[i]);
    }
    transformStringRecursively(str, i + 1);
}

int main() {
    char str[101];
    cout << "Enter string: ";
    cin.getline(str, 100);

    transformStringRecursively(str, 0);
    cout << "Transformed string: " << str << endl;

    return 0;
}
