#include <stdio.h>
#include <stdlib.h>
#include "lista_circular.h"

void exibirMenu() {
    printf("\n========== MENU LISTA CIRCULAR ==========\n");
    printf("1.  Inserir no início\n");
    printf("2.  Inserir no fim\n");
    printf("3.  Inserir em posição específica\n");
    printf("4.  Remover do início\n");
    printf("5.  Remover do fim\n");
    printf("6.  Remover de posição específica\n");
    printf("7.  Remover por valor\n");
    printf("8.  Buscar valor\n");
    printf("9.  Buscar posição de um valor\n");
    printf("10. Exibir lista\n");
    printf("11. Verificar se está vazia\n");
    printf("12. Obter tamanho\n");
    printf("13. Teste automático\n");
    printf("0.  Sair\n");
    printf("=========================================\n");
    printf("Escolha uma opção: ");
}

void testeAutomatico() {
    printf("\n========== TESTE AUTOMÁTICO =========\n");
    ListaCircular* lista = criarListaCircular();
    printf("1. Lista criada e está vazia: %s\n", estaVaziaListaCircular(lista) ? "SIM" : "NÃO");
    printf("\n2. Inserindo elementos no início: 10, 20, 30\n");
    inserirInicioCircular(lista, 10);
    inserirInicioCircular(lista, 20);
    inserirInicioCircular(lista, 30);
    exibirCircular(lista);
    printf("\n3. Inserindo elementos no fim: 40, 50\n");
    inserirFimCircular(lista, 40);
    inserirFimCircular(lista, 50);
    exibirCircular(lista);
    printf("\n4. Inserindo 25 na posição 2\n");
    inserirPosicaoCircular(lista, 25, 2);
    exibirCircular(lista);
    printf("Tamanho atual: %d\n", tamanhoCircular(lista));
    printf("\n5. Testando buscas:\n");
    NoCircular* no = buscarCircular(lista, 25);
    printf("Buscar valor 25: %s\n", no ? "ENCONTRADO" : "NÃO ENCONTRADO");
    int pos = buscarPosicaoCircular(lista, 25);
    printf("Posição do valor 25: %d\n", pos);
    pos = buscarPosicaoCircular(lista, 99);
    printf("Posição do valor 99: %d (não existe)\n", pos);
    printf("\n6. Removendo do início:\n");
    int valorRemovido = removerInicioCircular(lista);
    printf("Valor removido: %d\n", valorRemovido);
    exibirCircular(lista);
    printf("\n7. Removendo do fim:\n");
    valorRemovido = removerFimCircular(lista);
    printf("Valor removido: %d\n", valorRemovido);
    exibirCircular(lista);
    printf("\n8. Removendo da posição 1:\n");
    valorRemovido = removerPosicaoCircular(lista, 1);
    printf("Valor removido: %d\n", valorRemovido);
    exibirCircular(lista);
    printf("\n9. Removendo o valor 40:\n");
    valorRemovido = removerValorCircular(lista, 40);
    printf("Valor removido: %d\n", valorRemovido);
    exibirCircular(lista);
    printf("\n10. Estado final:\n");
    printf("Tamanho: %d\n", tamanhoCircular(lista));
    printf("Está vazia: %s\n", estaVaziaListaCircular(lista) ? "SIM" : "NÃO");
    destruirListaCircular(lista);
    printf("\n11. Lista destruída com sucesso!\n");
    printf("=====================================\n");
}

int main() {
    ListaCircular* lista = criarListaCircular();
    int opcao, valor, posicao;
    
    if (lista == NULL) {
        printf("Erro ao criar a lista!\n");
        return 1;
    }
    
    printf("Lista circular criada com sucesso!\n");
    
    do {
        exibirMenu();
        scanf("%d", &opcao);
        
        switch (opcao) {
            case 1:
                printf("Digite o valor para inserir no início: ");
                scanf("%d", &valor);
                inserirInicioCircular(lista, valor);
                printf("Valor %d inserido no início.\n", valor);
                break;
                
            case 2:
                printf("Digite o valor para inserir no fim: ");
                scanf("%d", &valor);
                inserirFimCircular(lista, valor);
                printf("Valor %d inserido no fim.\n", valor);
                break;
                
            case 3:
                printf("Digite o valor: ");
                scanf("%d", &valor);
                printf("Digite a posição: ");
                scanf("%d", &posicao);
                inserirPosicaoCircular(lista, valor, posicao);
                printf("Valor %d inserido na posição %d.\n", valor, posicao);
                break;
                
            case 4:
                valor = removerInicioCircular(lista);
                if (valor != -1) {
                    printf("Valor %d removido do início.\n", valor);
                }
                break;
                
            case 5:
                valor = removerFimCircular(lista);
                if (valor != -1) {
                    printf("Valor %d removido do fim.\n", valor);
                }
                break;
                
            case 6:
                printf("Digite a posição para remover: ");
                scanf("%d", &posicao);
                valor = removerPosicaoCircular(lista, posicao);
                if (valor != -1) {
                    printf("Valor %d removido da posição %d.\n", valor, posicao);
                }
                break;
                
            case 7:
                printf("Digite o valor para remover: ");
                scanf("%d", &valor);
                int removido = removerValorCircular(lista, valor);
                if (removido != -1) {
                    printf("Valor %d removido da lista.\n", valor);
                }
                break;
                
            case 8:
                printf("Digite o valor para buscar: ");
                scanf("%d", &valor);
                NoCircular* no = buscarCircular(lista, valor);
                if (no != NULL) {
                    printf("Valor %d ENCONTRADO na lista.\n", valor);
                } else {
                    printf("Valor %d NÃO ENCONTRADO na lista.\n", valor);
                }
                break;
                
            case 9:
                printf("Digite o valor para buscar a posição: ");
                scanf("%d", &valor);
                posicao = buscarPosicaoCircular(lista, valor);
                if (posicao != -1) {
                    printf("Valor %d encontrado na posição %d.\n", valor, posicao);
                } else {
                    printf("Valor %d não encontrado na lista.\n", valor);
                }
                break;
                
            case 10:
                exibirCircular(lista);
                break;
                
            case 11:
                if (estaVaziaListaCircular(lista)) {
                    printf("A lista está VAZIA.\n");
                } else {
                    printf("A lista NÃO está vazia.\n");
                }
                break;
                
            case 12:
                printf("Tamanho da lista: %d\n", tamanhoCircular(lista));
                break;
                
            case 13:
                testeAutomatico();
                break;
                
            case 0:
                printf("Encerrando o programa...\n");
                break;
                
            default:
                printf("Opção inválida! Tente novamente.\n");
                break;
        }
        
    } while (opcao != 0);
    
    destruirListaCircular(lista);
    printf("Lista destruída. Programa encerrado.\n");
    return 0;
}
