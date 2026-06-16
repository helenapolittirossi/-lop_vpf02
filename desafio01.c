#include<stdio.h>
#include<windows.h>

void gerarRelatorio(FILE *arquivo) {
    char produto[50];
    int quantidade;
    float preco;
    float total;
    SetConsoleOutputCP(CP_UTF8);

    fscanf(arquivo, "%*[^\n]\n");

    printf("Relatório de Vendas\n\n");

    while (fscanf(arquivo, "%49[^,],%d,%f\n",
                  produto,
                  &quantidade,
                  &preco) == 3) {

        total = quantidade * preco;

        printf("\nProduto: %s\n", produto);
        printf("Quantidade: %d\n", quantidade);
        printf("Preco Unitario: R$ %.2f\n", preco);
        printf("Total de Vendas: R$ %.2f\n", total);
    }
}

int main() {
    FILE *arquivo;

    arquivo = fopen("vendas.csv", "r");
    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo\n");
        return 0;
    }

    gerarRelatorio(arquivo);

    fclose(arquivo);

    return 0;
}