#include <iostream>

using namespace std;

// Função para juntar os vetores
void merge(int v[], int inicio, int meio, int fim)
{
    int n1 = meio - inicio + 1;
    int n2 = fim - meio;

    int esquerda[n1], direita[n2];

    for (int i = 0; i < n1; i++)
        esquerda[i] = v[inicio + i];

    for (int j = 0; j < n2; j++)
        direita[j] = v[meio + 1 + j];

    int i = 0, j = 0, k = inicio;

    while (i < n1 && j < n2)
    {
        if (esquerda[i] <= direita[j])
        {
            v[k] = esquerda[i];
            i++;
        }
        else
        {
            v[k] = direita[j];
            j++;
        }
        k++;
    }

    while (i < n1)
    {
        v[k] = esquerda[i];
        i++;
        k++;
    }

    while (j < n2)
    {
        v[k] = direita[j];
        j++;
        k++;
    }
}

// Função Merge Sort
void mergeSort(int v[], int inicio, int fim)
{
    if (inicio < fim)
    {
        int meio = (inicio + fim) / 2;

        mergeSort(v, inicio, meio);
        mergeSort(v, meio + 1, fim);

        merge(v, inicio, meio, fim);
    }
}

// Exibir vetor
void imprimir(int v[], int tamanho)
{
    for (int i = 0; i < tamanho; i++)
        cout << v[i] << " ";

    cout << endl;
}

int main()
{
    int v[] = {49, 38, 58, 87, 34, 93, 26, 13};
    int tamanho = sizeof(v) / sizeof(v[0]);

    cout << "Vetor antes da ordenacao:" << endl;
    imprimir(v, tamanho);

    mergeSort(v, 0, tamanho - 1);

    cout << "\nVetor apos a ordenacao:" << endl;
    imprimir(v, tamanho);

    return 0;
}