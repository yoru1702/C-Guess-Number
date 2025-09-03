#include <iostream>
#include <iomanip>
#include <time.h>
using namespace std;

int main(){
    int number,guessnumber;
    srand(time(0));
    do{
        number = rand() % 10 + 1;
        cout << "You Guess : ";
        cin >> guessnumber;
        cout << number << endl;
        if(guessnumber == number){
            cout << "You Win." << endl;
        }else{
            cout << "Try again." << endl;
        }
    } while (guessnumber != number);
}