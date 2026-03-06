#include<iostream>
#include<string>
using namespace std;

string txt;
void CeaserCypher(){
    cout << "insert your text: "<< endl;
    cin.ignore();
    getline(cin,txt);
    cout << "your encrypted text: ";
    for(int i = 0; i < txt.length();i++){
        txt[i] = tolower(txt[i]);
        if(txt[i] >= 'a' && txt[i] <= 'z'){
            txt[i] += 3;
        }
        if(txt[i] > 'z'){
            txt[i] -= 26;
        }
        cout << txt[i];
    }
    
} void morse(){
    
    cout << "insert your text: "<< endl;
    cin.ignore();
    getline(cin,txt);
    cout << "your encrypted text: ";
    for(int i = 0; i < txt.length();i++){
        txt[i] = tolower(txt[i]);
            switch(txt[i]){
                case 'a':
                    cout << ".-";
                    break;
                case 'b':
                    cout << "-...";
                    break;
                case 'c':
                    cout << "-.-.";
                    break;
                case 'd':
                    cout << "-..";
                    break;
                case 'e':
                    cout << ".";
                    break;
                case 'f':
                    cout << "..-.";
                    break;
                case 'g':
                    cout << "--.";
                    break;
                case 'h':
                    cout << "....";
                    break;
                case 'i':
                    cout << "..";
                    break;
                case 'j':
                    cout << ".---";
                    break;
                case 'k':
                    cout << "-.-";
                    break;
                case 'l':
                    cout << ".-..";
                    break;
                case 'm':
                    cout << "--";
                    break;
                case 'n':
                    cout << "-.";
                    break;
                case 'o':
                    cout << "---";
                    break;
                case 'p':
                    cout << ".--.";
                    break;
                case 'q':
                    cout << "--.-";
                    break;
                case 'r':
                    cout << ".-.";
                    break;
                case 's':
                    cout << "...";
                    break;
                case 't':
                    cout << "-";
                    break;
                case 'u':
                    cout << "..-";
                    break;
                case 'v':
                    cout << "...-";
                    break;
                case 'w':
                    cout << ".--";
                    break;
                case 'x':
                     cout << "-..-";
                     break; 
                 case 'y': 
                     cout << "-.--"; 
                     break; 
                 case 'z': 
                     cout << "--.."; 
                     break; 
                default:
                     cout << "invalid character";
                    break;
        }
    }
    
}

void Shift(){
int shift;
    cout << "insert your text: "<< endl;
    cin.ignore();
    getline(cin,txt);

    cout << "choose how many shifts you want: " << endl;
    cin >> shift;
    for(int i = 0; i < txt.length();i++){
        txt[i]+= shift;
    }
    cout << "your encrypted text: " << txt << endl;
}

int main() {  
    int choice;
    cout << "Welcome To the  Cypher Encrypter!" << endl;
    cout << "What you want to do?" << endl << "1- Ceaser Cypher" << endl <<"2- morse code" << endl <<"3- Shift Cipher" << endl <<"_______________________" << endl;
    cin >> choice;
    switch(choice){
        case 1:
            CeaserCypher();
            break;
        case 2:
             morse();
            break;
       case 3:
             Shift();
            break;
        default:
            cout << "invalid choice" << endl;
            break;
    }
     return 0;
}