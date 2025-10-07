#include <iostream>

using namespace std;

struct ItemLista
{
    int valor;
    ItemLista* proximoItem;     
};

struct ListaInteiro{
    int tamanho;
    int referencia;


};

int main()
{
    int opcao;
    do
    {

        cout << "\n\n------ Menu -------" << endl;
        cout << "1 - Inserir um novo item ao final da lista" << endl;
        cout << "2 - Inserir um novo item em uma posição específica" << endl;
        cout << "3 - Remover um item em uma posição específica da lista" << endl;
        cout << "4 - Exibir um item em uma posição específica da lista" << endl;
        cout << "5 - Exibir lista em ordem normal" << endl;
        cout << "6 - Exibir lista em ordem inversa" << endl;
        cout << "7 - Liberar toda a memória alocada dinamicamente ao final da execução." << endl;
        cout << "\nEscolha uma opção: ";
        cin >> opcao;

        switch (opcao)                  
        {
        case 1:
            cout << "topzera" << endl;
            break;

        case 0:
            cout << "Saindo..." << endl;
            break;
        }
    } while (opcao != 0);

    return 0;
}