#include <stdio.h>
#include <string.h>

/* ============================================================
   ESTRUTURA DE DADOS
   ============================================================ */
typedef struct {
    char nome[50];
    int populacao;
    float area;
    float pib;
    int pontos_turisticos;
    float densidade;
} Carta;

/* ============================================================
   FUNÇÃO: exibir_menu_dinamico
   Filtra as opções para que o usuário não escolha o mesmo
   atributo duas vezes.
   ============================================================ */
void exibir_menu_dinamico(int atributo_excluido) {
    if (atributo_excluido != 1) printf("1. Populacao\n");
    if (atributo_excluido != 2) printf("2. Area (km2)\n");
    if (atributo_excluido != 3) printf("3. PIB (bilhoes)\n");
    if (atributo_excluido != 4) printf("4. Pontos Turisticos\n");
    if (atributo_excluido != 5) printf("5. Densidade Demografica\n");
}

/* ============================================================
   FUNÇÃO PRINCIPAL
   ============================================================ */
int main() {
    Carta carta1, carta2;
    int escolha1, escolha2;
    float v1_attr1, v2_attr1, v1_attr2, v2_attr2;
    char label1[30], label2[30];

    // ------------------------------------------------------------
    // CADASTRO DAS CARTAS
    // ------------------------------------------------------------
    printf("=== Cadastro da Carta 1 ===\n");
    printf("Pais: "); scanf(" %[^\n]", carta1.nome);
    printf("Populacao: "); scanf("%d", &carta1.populacao);
    printf("Area: "); scanf("%f", &carta1.area);
    printf("PIB: "); scanf("%f", &carta1.pib);
    printf("Pontos Turisticos: "); scanf("%d", &carta1.pontos_turisticos);
    carta1.densidade = (float)carta1.populacao / carta1.area;

    printf("\n=== Cadastro da Carta 2 ===\n");
    printf("Pais: "); scanf(" %[^\n]", carta2.nome);
    printf("Populacao: "); scanf("%d", &carta2.populacao);
    printf("Area: "); scanf("%f", &carta2.area);
    printf("PIB: "); scanf("%f", &carta2.pib);
    printf("Pontos Turisticos: "); scanf("%d", &carta2.pontos_turisticos);
    carta2.densidade = (float)carta2.populacao / carta2.area;

    // ------------------------------------------------------------
    // SELEÇÃO DO PRIMEIRO ATRIBUTO
    // ------------------------------------------------------------
    printf("\nEscolha o PRIMEIRO atributo para comparacao:\n");
    exibir_menu_dinamico(0);
    printf("Opcao: ");
    scanf("%d", &escolha1);

    switch (escolha1) {
        case 1: v1_attr1 = carta1.populacao; v2_attr1 = carta2.populacao; strcpy(label1, "Populacao"); break;
        case 2: v1_attr1 = carta1.area; v2_attr1 = carta2.area; strcpy(label1, "Area"); break;
        case 3: v1_attr1 = carta1.pib; v2_attr1 = carta2.pib; strcpy(label1, "PIB"); break;
        case 4: v1_attr1 = carta1.pontos_turisticos; v2_attr1 = carta2.pontos_turisticos; strcpy(label1, "Pontos Turisticos"); break;
        case 5: v1_attr1 = carta1.densidade; v2_attr1 = carta2.densidade; strcpy(label1, "Densidade"); break;
        default: printf("Opcao invalida.\n"); return 1;
    }

    // ------------------------------------------------------------
    // SELEÇÃO DO SEGUNDO ATRIBUTO (DINÂMICO)
    // ------------------------------------------------------------
    printf("\nEscolha o SEGUNDO atributo (diferente de %s):\n", label1);
    exibir_menu_dinamico(escolha1);
    printf("Opcao: ");
    scanf("%d", &escolha2);

    if (escolha1 == escolha2) {
        printf("Erro: Atributos duplicados!\n");
        return 1;
    }

    switch (escolha2) {
        case 1: v1_attr2 = carta1.populacao; v2_attr2 = carta2.populacao; strcpy(label2, "Populacao"); break;
        case 2: v1_attr2 = carta1.area; v2_attr2 = carta2.area; strcpy(label2, "Area"); break;
        case 3: v1_attr2 = carta1.pib; v2_attr2 = carta2.pib; strcpy(label2, "PIB"); break;
        case 4: v1_attr2 = carta1.pontos_turisticos; v2_attr2 = carta2.pontos_turisticos; strcpy(label2, "Pontos Turisticos"); break;
        case 5: v1_attr2 = carta1.densidade; v2_attr2 = carta2.densidade; strcpy(label2, "Densidade"); break;
        default: printf("Opcao invalida.\n"); return 1;
    }

    // ------------------------------------------------------------
    // LÓGICA DE COMPARAÇÃO (REGRA DA DENSIDADE)
    // ------------------------------------------------------------
    // No Super Trunfo de países, na Densidade, o MENOR valor vence.
    int win_a1 = (escolha1 == 5) ? (v1_attr1 < v2_attr1) : (v1_attr1 > v2_attr1);
    int win_a2 = (escolha2 == 5) ? (v1_attr2 < v2_attr2) : (v1_attr2 > v2_attr2);

    float soma_carta1 = v1_attr1 + v1_attr2;
    float soma_carta2 = v2_attr1 + v2_attr2;

    // ------------------------------------------------------------
    // EXIBIÇÃO CLARA DOS RESULTADOS
    // ------------------------------------------------------------
    printf("\n============================================\n");
    printf("            RESULTADO DA RODADA             \n");
    printf("============================================\n");
    printf("Cartas: %s vs %s\n\n", carta1.nome, carta2.nome);

    printf("Atributo 1 [%s]:\n", label1);
    printf(" - %s: %.2f | %s: %.2f\n", carta1.nome, v1_attr1, carta2.nome, v2_attr1);
    printf(" Vencedor: %s\n\n", (v1_attr1 == v2_attr1) ? "Empate" : (win_a1 ? carta1.nome : carta2.nome));

    printf("Atributo 2 [%s]:\n", label2);
    printf(" - %s: %.2f | %s: %.2f\n", carta1.nome, v1_attr2, carta2.nome, v2_attr2);
    printf(" Vencedor: %s\n\n", (v1_attr2 == v2_attr2) ? "Empate" : (win_a2 ? carta1.nome : carta2.nome));

    printf("--------------------------------------------\n");
    printf("SOMA DOS ATRIBUTOS:\n");
    printf(" %s: %.2f\n", carta1.nome, soma_carta1);
    printf(" %s: %.2f\n", carta2.nome, soma_carta2);
    printf("--------------------------------------------\n");

    // Resultado Final baseado na Soma
    if (soma_carta1 > soma_carta2) {
        printf(">>> VENCEDOR FINAL: %s <<<\n", carta1.nome);
    } else if (soma_carta2 > soma_carta1) {
        printf(">>> VENCEDOR FINAL: %s <<<\n", carta2.nome);
    } else {
        printf(">>> RESULTADO FINAL: EMPATE! <<<\n");
    }
    printf("============================================\n");

    return 0;
}
