#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Nota // isso é para criar um objeto
{
    char titulo[100];
    char conteudo[1000];
};

int main(){
    struct  Nota notas[100]; // isso é para criar um array de objetos
    int opcao, numNotas = 0;

    do
    {
        /* code */
      printf("Selecione uma opção:\n");
      printf("1 - Adicionar nota\n");
      printf("2 - Visualizar notas\n");
      printf("3 - Editar nota\n");
      printf("4 - Excluir nota\n");
      printf("5 - Sair\n");

      scanf("%d", &opcao);
      switch (opcao){
        case 1:{
            printf("Digite o título da nota: ");
            scanf("%s", notas[numNotas].titulo); // lê o título da nota
            
            printf("Digite o conteúdo da nota: ");
            scanf(" %[^\n]", notas[numNotas].titulo); // lê a linha inteira,

            numNotas++; // incrementa o número de notas
            break;
        }
        case 2:{
            printf("Notas:\n");
            for (int i = 0; i < numNotas; i++){
                printf("%d. %s: %s\n", i + 1, notas[i].titulo, notas[i].conteudo);
            }
            break;
        }
        case3:{
            char titulo[100];
            printf("Digite o título da nota que deseja editar: ");
            scanf("%s", titulo);

            for(int i=0; i < numNotas; i++){
                if (strcmp(notas[i].titulo, titulo)==0){ // compara o título da nota com o título digitado
                    printf("Digite o novo conteúdo da nota: ");
                    scanf(" %[^\n]", notas[i].conteudo); // lê a linha inteira, incluindo espaços
                    break;
                }
            }
            break;
        }
        case 4:{
            char titulo[100];
            printf("Digite o título da nota que deseja excluir: ");
            scanf("%s", titulo);

            for(int i=0; i < numNotas; i++){
                if (strcmp(notas[i].titulo, titulo)==0){ // compara o título da nota com o título digitado
                    for (int j = i; j < numNotas - 1; j++){
                        notas[j] = notas[j + 1]; // move as notas para preencher o espaço da nota excluída
                    }
                    numNotas--; // decrementa o número de notas
                    break;
                }
            }
            break;
        }
        case 5:{
            printf("Saindo...\n");
            break;
        }
        default:{
            printf("Opção inválida. Tente novamente.\n");
            break;
        }
      }
    } while (opcao != 5);
    
    
}
