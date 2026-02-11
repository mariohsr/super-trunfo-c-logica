#include <stdio.h>
#include <string.h>

// Estrutura para organizar os dados das cartas
typedef struct {
    char estado[50];
    char codigo[10];
    char nomeCidade[50];
    unsigned long int populacao;
    float area;
    int pontosTuristicos;
} Carta;

int main() {
    Carta c1, c2;
    int opcao1, opcao2;

    printf("=== Bem-vindo ao Super Trunfo TechNova ===\n\n");

    // --- CADASTRO DAS CARTAS ---
    printf("Digite os dados da Carta 1:\n");
    printf("Estado: "); scanf(" %[^\n]", c1.estado);
    printf("Código: "); scanf("%s", c1.codigo);
    printf("Nome da Cidade: "); scanf(" %[^\n]", c1.nomeCidade);
    printf("População: "); scanf("%lu", &c1.populacao);
    printf("Área (km²): "); scanf("%f", &c1.area);
    printf("Pontos Turísticos: "); scanf("%d", &c1.pontosTuristicos);

    printf("\nDigite os dados da Carta 2:\n");
    printf("Estado: "); scanf(" %[^\n]", c2.estado);
    printf("Código: "); scanf("%s", c2.codigo);
    printf("Nome da Cidade: "); scanf(" %[^\n]", c2.nomeCidade);
    printf("População: "); scanf("%lu", &c2.populacao);
    printf("Área (km²): "); scanf("%f", &c2.area);
    printf("Pontos Turísticos: "); scanf("%d", &c2.pontosTuristicos);

    // --- MENU INTERATIVO ---
    printf("\n--- Escolha o PRIMEIRO atributo para comparação ---\n");
    printf("1. População\n2. Área\n3. Pontos Turísticos\n");
    printf("Opção: ");
    scanf("%d", &opcao1);

    printf("\n--- Escolha o SEGUNDO atributo (deve ser diferente) ---\n");
    printf("Opção: ");
    scanf("%d", &opcao2);

    if (opcao1 == opcao2) {
        printf("\nErro: Escolheu o mesmo atributo duas vezes!\n");
        return 0;
    }

    float valor1_c1, valor1_c2, valor2_c1, valor2_c2;
    char nomeAttr1[30], nomeAttr2[30];

    // Lógica de seleção do 1º Atributo
    switch(opcao1) {
        case 1: valor1_c1 = c1.populacao; valor1_c2 = c2.populacao; strcpy(nomeAttr1, "População"); break;
        case 2: valor1_c1 = c1.area; valor1_c2 = c2.area; strcpy(nomeAttr1, "Área"); break;
        case 3: valor1_c1 = c1.pontosTuristicos; valor1_c2 = c2.pontosTuristicos; strcpy(nomeAttr1, "Pontos Turísticos"); break;
        default: printf("Opção inválida!"); return 0;
    }

    // Lógica de seleção do 2º Atributo
    switch(opcao2) {
        case 1: valor2_c1 = c1.populacao; valor2_c2 = c2.populacao; strcpy(nomeAttr2, "População"); break;
        case 2: valor2_c1 = c1.area; valor2_c2 = c2.area; strcpy(nomeAttr2, "Área"); break;
        case 3: valor2_c1 = c1.pontosTuristicos; valor2_c2 = c2.pontosTuristicos; strcpy(nomeAttr2, "Pontos Turísticos"); break;
        default: printf("Opção inválida!"); return 0;
    }

    // Soma para comparação (Desafio 3)
    float somaC1 = valor1_c1 + valor2_c1;
    float somaC2 = valor1_c2 + valor2_c2;

    printf("\n--- RESULTADO DA COMPARAÇÃO ---\n");
    printf("Atributos comparados: %s e %s\n", nomeAttr1, nomeAttr2);
    printf("Carta 1 (%s): %.2f\n", c1.nomeCidade, somaC1);
    printf("Carta 2 (%s): %.2f\n", c2.nomeCidade, somaC2);

    // Vencedor com Operador Ternário
    (somaC1 > somaC2) ? 
        printf("\nRESULTADO: A Carta 1 (%s) Venceu!\n", c1.nomeCidade) : 
        (somaC1 < somaC2) ? 
            printf("\nRESULTADO: A Carta 2 (%s) Venceu!\n", c2.nomeCidade) : 
            printf("\nRESULTADO: Empate!\n");

    return 0;
}
