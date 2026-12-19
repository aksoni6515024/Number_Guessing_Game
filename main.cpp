#include<bits/stdc++.h>
using namespace std;

int main(){
    srand(time(0));
    int randomNumber = (rand() % 100) + 1;
    int no_of_guesses =0;
    int guessed;
    do{
        cout<<"Guess the number : ";
        cin>>guessed;
        if(guessed > randomNumber){
            cout<<"Lower number please!\n";
        }
        else if(guessed<randomNumber)
        {
            cout<<"Higher number please!\n";
        }
        else {
            cout<<"congrats!!\n";
        }
        no_of_guesses++;

    }
    while(guessed != randomNumber);{

        cout<<"you guessed the number in " <<no_of_guesses<< " guesses";
    }
    

    return 0;
}
