#include <iostream>
using namespace std;

int main() {
    int secondi;
    do {
        cout<<"Inserisci i secondi che vuoi convertire" << endl;
        cin>>secondi;
        if (secondi<0){
            cout<<"Errore. Inserisci di nuovo i secondi. "<<endl;
        }
    } while (secondi<0);

    int ore = secondi / 3600;
    int resto = secondi % 3600;
    int min = resto / 60;
    int sec = resto % 60;

    cout << ore << "ore" << endl;
    cout << min << "min"<< endl;
    cout << sec << "sec" << endl;
    return 0;
}

