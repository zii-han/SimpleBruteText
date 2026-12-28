#include <iostream>
using namespace std;

const char dataChar[] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z', '.', '!', '"', '#', '$', '%', '&', '\'', '(', ')', '*', '+', ',', '-', '.', '/', ':', ';', '<', '=', '>', '?', '@', '[', '\\', ']', '^', '_', '`', '{', '|', '}', '~', ' '};

int panjangData = sizeof(dataChar) / sizeof(dataChar[0]);

int mulaiPecah(string kata);

string temp;
string cache;
string input;
string hasil;

int main() {
    //string input;
    cout << "Masukkan teks : ";
    getline(cin, input);
    mulaiPecah(input);
    return 0;
}

int mulaiPecah(string kata) {
    for(int i = 0; i < kata.length(); i++) {
        for(int j = 0; j < panjangData; j++) {
            if(kata[i] != dataChar[j]) {
                cache = hasil + dataChar[j];
                cout << cache << endl;
            }
            else {
                temp = temp + dataChar[j];
                hasil = temp;
                cout << hasil << endl;
                break;
            }
        }
    }
    return 0;
}