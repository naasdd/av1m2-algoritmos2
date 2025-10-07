#include <iostream>
using namespace std;

struct ItemLista
{
    int valor;
    ItemLista *proximoItem;
};

struct ListaInteiro
{
    ItemLista *referencia;
    int tamanho;

    ListaInteiro()
    {
        referencia = nullptr;
        tamanho = 0;
    }

    
    void inserirFinal(ItemLista *&atual, int valor)
    {
        if (atual == nullptr)
        {
            atual = new ItemLista{valor, nullptr};
            tamanho++;
            return;
        }
        inserirFinal(atual->proximoItem, valor);
    }


    void inserirPosicao(ItemLista *&atual, int pos, int valor, int indice = 0)
    {
        if (pos == 0)
        {
            ItemLista *novo = new ItemLista{valor, atual};
            atual = novo;
            tamanho++;
            return;
        }
        if (atual == nullptr)
        {
            return;
        }
        if (indice + 1 == pos)
        {
            ItemLista *novo = new ItemLista{valor, atual->proximoItem};
            atual->proximoItem = novo;
            tamanho++;
            return;
        }
        inserirPosicao(atual->proximoItem, pos, valor, indice + 1);
    }


    void removerPosicao(ItemLista *&atual, int pos, int indice = 0)
    {
        if (atual == nullptr)
        {
            return;
        }
        if (pos == 0)
        {
            ItemLista *temp = atual;
            atual = atual->proximoItem;
            delete temp;
            tamanho--;
            return;
        }
        if (indice + 1 == pos && atual->proximoItem != nullptr)
        {
            ItemLista *temp = atual->proximoItem;
            atual->proximoItem = temp->proximoItem;
            delete temp;
            tamanho--;
            return;
        }
        removerPosicao(atual->proximoItem, pos, indice + 1);
    }

    
    void exibirItemPosicao(ItemLista *atual, int pos, int indice = 0)
    {
        if (atual == nullptr)
        {
            return;
        }
        if (indice == pos)
        {
            cout << "Valor na posicao " << pos << ": " << atual->valor << endl;
            return;
        }
        exibirItemPosicao(atual->proximoItem, pos, indice + 1);
    }


    void exibirNormal(ItemLista *atual)
    {
        if (atual == nullptr)
        {
            return;
        }
        cout << atual->valor << " ";
        exibirNormal(atual->proximoItem);
    }


    void exibirInverso(ItemLista *atual)
    {
        if (atual == nullptr)
        {
            return;
        }
        exibirInverso(atual->proximoItem);
        cout << atual->valor << " ";
    }


    void liberarMemoria(ItemLista *&atual)
    {
        if (atual == nullptr)
        {
            return;
        }

        liberarMemoria(atual->proximoItem);
        delete atual;
        atual = nullptr;
    }
};

int main()
{
    ListaInteiro lista;
    int opcao, valor, pos;

    do
    {
        cout << "\n\n------ Menu -------" << endl;
        cout << "1 - Inserir um novo item ao final da lista" << endl;
        cout << "2 - Inserir um novo item em uma posicao especifica" << endl;
        cout << "3 - Remover um item em uma posicao especifica da lista" << endl;
        cout << "4 - Exibir um item em uma posicao especifica da lista" << endl;
        cout << "5 - Exibir lista em ordem normal" << endl;
        cout << "6 - Exibir lista em ordem inversa" << endl;
        cout << "7 - Liberar toda a memoria alocada dinamicamente" << endl;
        cout << "0 - Sair" << endl;
        cout << "\nEscolha uma opcao: ";
        cin >> opcao;
        cout << endl;

        switch (opcao)
        {
        case 1:
            cout << "Digite o valor: ";
            cin >> valor;
            lista.inserirFinal(lista.referencia, valor);
            break;

        case 2:
            cout << "Digite o valor: ";
            cin >> valor;
            cout << "Digite a posicao: ";
            cin >> pos;
            lista.inserirPosicao(lista.referencia, pos, valor);
            break;

        case 3:
            cout << "Digite a posicao: ";
            cin >> pos;
            lista.removerPosicao(lista.referencia, pos);
            break;

        case 4:
            cout << "Digite a posicao: ";
            cin >> pos;
            lista.exibirItemPosicao(lista.referencia, pos);
            break;

        case 5:
            cout << "Lista: ";
            lista.exibirNormal(lista.referencia);
            cout << endl;
            break;

        case 6:
            cout << "Lista (inversa): ";
            lista.exibirInverso(lista.referencia);
            cout << endl;
            break;

        case 7:
            lista.liberarMemoria(lista.referencia);
            lista.tamanho = 0;
            cout << "Memoria liberada." << endl;
            break;

        case 0:
            lista.liberarMemoria(lista.referencia);
            cout << "Saindo..." << endl;
            break;

        default:
            cout << "Opcao invalida." << endl;
        }

    } while (opcao != 0);

    return 0;
}
