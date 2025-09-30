#include <iostream>
using namespace std;
int main() {
    cout << "Input number in base 10: ";
    int input;
    cin >> input;
    int binary[36];
    int i = 1;
    for( ;i < 36; i++){
        binary[i-1] = input % 2;
        input = input / 2;
        if(i == 35 && input != 0){
            cout << "ERROR: Overflow";
            return 1;
        }else if(i % 12 == 0 && input == 0){
            break;
        }
    }
    cout << "Base 8: ";
    for(int j = i; j != 0; j=j-3){
        int val = (binary[j-1] * 4);
        val += (binary[j-2] * 2);
        val += binary[j-3];
        cout << val;
    }
    cout << endl << "Base 16: ";
    for(int j = i; j > 0; j=j-4){
        int val = (binary[j-1] * 8);
        val += (binary[j-2] * 4);
        val += (binary[j-3] * 2);
        val += binary[j-4];
        switch(val){
            case 10:
                cout << "A";
                break;
            case 11:
                cout << "B";
                break;
            case 12:
                cout << "C";
                break;
            case 13:
                cout << "D";
                break;
            case 14:
                cout << "E";
                break;
            case 15:
                cout << "F";
                break;
            default:
                cout << val;
        }
    }
    cout << endl << "Base 2: ";
    for(int j = i; j > 0; j--){
        int val = binary[j-1];
        cout << val;
    }

    return 0;
}