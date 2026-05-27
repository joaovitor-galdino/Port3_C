#include <stdio.h>
#include <string.h>

struct Livro{
    char titulo[50];
    char autor[50];
    int ano;
    int quantidade;
};

void cadastrarLivro(struct Livro livros[], int *qtd){

    printf("\nTitulo do livro: ");
    scanf(" %[^\n]", livros[*qtd].titulo);
    printf("Autor do livro: ");
    scanf(" %[^\n]", livros[*qtd].autor);
    printf("Ano de publicacao: ");
    scanf("%d", &livros[*qtd].ano);
    printf("Quantidade disponivel: ");
    scanf("%d", &livros[*qtd].quantidade);
    (*qtd)++;

    printf("Livro cadastrado!\n");
}
void listarLivros(struct Livro livros[], int qtd){
    int i;
    if (qtd == 0){
        printf("\nNenhum livro cadastrado.\n");
    } else {
        for (i = 0; i < qtd; i++) {

            printf("\nLivro %d\n", i + 1);
            printf("Titulo: %s\n", livros[i].titulo);
            printf("Autor: %s\n", livros[i].autor);
            printf("Ano: %d\n", livros[i].ano);
            printf("Quantidade: %d\n", livros[i].quantidade);

            if (livros[i].quantidade > 0){
                printf("Disponivel\n");
            } else{
                printf("Indisponivel\n");
            }
    }
    }
}

void buscarAno(struct Livro livros[], int qtd){

    int ano, i;
    printf("\nDigite o ano: ");
    scanf("%d", &ano);
    printf("\nLivros publicados apos %d:\n", ano);

    for (i = 0; i < qtd; i++){

        if (livros[i].ano > ano){
            printf("%s - %d\n", livros[i].titulo, livros[i].ano);
        }
    }
}
int main(){
    struct Livro livros[100];
    int qtd = 0;
    int opcao;
    while (opcao != 4){
    printf("\nBIBLIOTECA\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar livros\n");
        printf("3 - Buscar por ano\n");
        printf("4 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                cadastrarLivro(livros, &qtd);
                break;
            case 2:
                listarLivros(livros, qtd);
                break;
            case 3:
                buscarAno(livros, qtd);
                break;
            case 4:
                printf("Programa encerrado.\n");
                break;
            default:
          printf("oppcao invalida.\n");
     }
    }
    return 0;
}