#include <iostream>
#include <stack>
#include <string>

using namespace std;

int main(){
    stack<string> foguetes;

    cout << "| SISTEMA DA NASA |\n";
    cout << "| Adicionando os foguetes para lancamento...\n\n";

    foguetes.push("Foguete Alpha");
    cout << "| Foguete Alpha adicionado a lista...\n";
    foguetes.push("Foguete Beta");
    cout << "| Foguete Beta adicionado a lista...\n";
    foguetes.push("Foguete Gama");
    cout << "| Foguete Gama adicionado a lista...\n";
    foguetes.push("Foguete Delta");
    cout << "| Foguete Delta adicionado a lista...\n\n";

    cout << "| Ajustando lista para lancamentos...\n| FOGUETES PRONTOS PARA LANCAMENTO!\n\n";
    
    while(!foguetes.empty()){
        cout << "| PROXIMO FOGUETE A SER LANCADO: " << foguetes.top() << endl;
        cout << "| LANCAMENTO EM 3...2...1...\n| " << foguetes.top() << " lancado!\n\n";
        foguetes.pop();
    }

    return 0;
}