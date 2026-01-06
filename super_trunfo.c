#include <stdio.h>
#include <string.h>

// ========================================
// ESTRUTURA DE DADOS
// ========================================

typedef struct {
    char estado[50];
    char codigo[10];
    char nome[50];
    unsigned long populacao;
    float area;
    float pib;
    int pontos_turisticos;
    float densidade_demografica;
} Carta;

// ========================================
// FUNÇÃO PARA EXIBIR MENU DE ATRIBUTOS
// ========================================

void exibir_menu_atributos(int atributo_excluido) {
    printf("\n=== ESCOLHA UM ATRIBUTO ===\n");

    if (atributo_excluido != 1) {
        printf("1 - População\n");
    }
    if (atributo_excluido != 2) {
        printf("2 - Área (km²)\n");
    }
    if (atributo_excluido != 3) {
        printf("3 - PIB (bilhões)\n");
    }
    if (atributo_excluido != 4) {
        printf("4 - Densidade Demográfica (hab/km²)\n");
    }
    if (atributo_excluido != 5) {
        printf("5 - Pontos Turísticos\n");
    }

    printf("Escolha: ");
}

// ========================================
// FUNÇÃO PARA OBTER NOME DO ATRIBUTO
// ========================================

void obter_nome_atributo(int atributo, char *nome) {
    switch (atributo) {
        case 1:
            strcpy(nome, "População");
            break;
        case 2:
            strcpy(nome, "Área");
            break;
        case 3:
            strcpy(nome, "PIB");
            break;
        case 4:
            strcpy(nome, "Densidade Demográfica");
            break;
        case 5:
            strcpy(nome, "Pontos Turísticos");
            break;
        default:
            strcpy(nome, "Desconhecido");
    }
}

// ========================================
// FUNÇÃO PARA OBTER VALOR DO ATRIBUTO
// ========================================

double obter_valor_atributo(Carta carta, int atributo) {
    switch (atributo) {
        case 1:
            return (double)carta.populacao;
        case 2:
            return (double)carta.area;
        case 3:
            return (double)carta.pib;
        case 4:
            return (double)carta.densidade_demografica;
        case 5:
            return (double)carta.pontos_turisticos;
        default:
            return 0.0;
    }
}

// ========================================
// FUNÇÃO PARA COMPARAR ATRIBUTO
// ========================================

int comparar_atributo(Carta carta1, Carta carta2, int atributo) {
    double valor1 = obter_valor_atributo(carta1, atributo);
    double valor2 = obter_valor_atributo(carta2, atributo);

    // Densidade Demográfica: menor vence
    if (atributo == 4) {
        return (valor1 < valor2) ? 1 : (valor1 > valor2) ? 2 : 0;
    }

    // Demais atributos: maior vence
    return (valor1 > valor2) ? 1 : (valor1 < valor2) ? 2 : 0;
}

// ========================================
// FUNÇÃO PRINCIPAL
// ========================================

int main() {
    // ========================================
    // CADASTRO DAS CARTAS (pré-cadastradas)
    // ========================================

    Carta carta1 = {
        "São Paulo",
        "SP01",
        "São Paulo",
        12400000,
        1521.0,
        699.28,
        150,
        0.0  // Será calculado
    };
    carta1.densidade_demografica = carta1.populacao / carta1.area;

    Carta carta2 = {
        "Rio de Janeiro",
        "RJ01",
        "Rio de Janeiro",
        6748000,
        1200.0,
        354.98,
        200,
        0.0  // Será calculado
    };
    carta2.densidade_demografica = carta2.populacao / carta2.area;

    // ========================================
    // EXIBIÇÃO DAS CARTAS
    // ========================================

    printf("\n========================================\n");
    printf("       SUPER TRUNFO - TEMA 3\n");
    printf("========================================\n");

    printf("\n--- CARTA 1 ---\n");
    printf("Estado: %s\n", carta1.estado);
    printf("Código: %s\n", carta1.codigo);
    printf("Cidade: %s\n", carta1.nome);
    printf("População: %lu habitantes\n", carta1.populacao);
    printf("Área: %.2f km²\n", carta1.area);
    printf("PIB: R$ %.2f bilhões\n", carta1.pib);
    printf("Pontos Turísticos: %d\n", carta1.pontos_turisticos);
    printf("Densidade Demográfica: %.2f hab/km²\n", carta1.densidade_demografica);

    printf("\n--- CARTA 2 ---\n");
    printf("Estado: %s\n", carta2.estado);
    printf("Código: %s\n", carta2.codigo);
    printf("Cidade: %s\n", carta2.nome);
    printf("População: %lu habitantes\n", carta2.populacao);
    printf("Área: %.2f km²\n", carta2.area);
    printf("PIB: R$ %.2f bilhões\n", carta2.pib);
    printf("Pontos Turísticos: %d\n", carta2.pontos_turisticos);
    printf("Densidade Demográfica: %.2f hab/km²\n", carta2.densidade_demografica);

    // ========================================
    // ESCOLHA DO PRIMEIRO ATRIBUTO
    // ========================================

    int atributo1, atributo2;
    int escolha_valida = 0;

    while (!escolha_valida) {
        exibir_menu_atributos(0);  // 0 = nenhum atributo excluído
        scanf("%d", &atributo1);

        switch (atributo1) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                escolha_valida = 1;
                break;
            default:
                printf("\n[ERRO] Opção inválida! Escolha um número entre 1 e 5.\n");
        }
    }

    // ========================================
    // ESCOLHA DO SEGUNDO ATRIBUTO (dinâmico)
    // ========================================

    escolha_valida = 0;

    while (!escolha_valida) {
        exibir_menu_atributos(atributo1);  // Exclui o primeiro atributo escolhido
        scanf("%d", &atributo2);

        // Validação: não pode ser igual ao primeiro
        if (atributo2 == atributo1) {
            printf("\n[ERRO] Você já escolheu este atributo! Escolha outro.\n");
            continue;
        }

        switch (atributo2) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                escolha_valida = 1;
                break;
            default:
                printf("\n[ERRO] Opção inválida! Escolha um número entre 1 e 5.\n");
        }
    }

    // ========================================
    // COMPARAÇÃO DOS ATRIBUTOS
    // ========================================

    char nome_atributo1[50], nome_atributo2[50];
    obter_nome_atributo(atributo1, nome_atributo1);
    obter_nome_atributo(atributo2, nome_atributo2);

    double valor1_atr1 = obter_valor_atributo(carta1, atributo1);
    double valor2_atr1 = obter_valor_atributo(carta2, atributo1);

    double valor1_atr2 = obter_valor_atributo(carta1, atributo2);
    double valor2_atr2 = obter_valor_atributo(carta2, atributo2);

    int vencedor_atr1 = comparar_atributo(carta1, carta2, atributo1);
    int vencedor_atr2 = comparar_atributo(carta1, carta2, atributo2);

    // ========================================
    // SOMA DOS ATRIBUTOS
    // ========================================

    double soma_carta1 = valor1_atr1 + valor1_atr2;
    double soma_carta2 = valor2_atr1 + valor2_atr2;

    // ========================================
    // DETERMINAÇÃO DO VENCEDOR FINAL
    // ========================================

    int vencedor_final = (soma_carta1 > soma_carta2) ? 1 : (soma_carta1 < soma_carta2) ? 2 : 0;

    // ========================================
    // EXIBIÇÃO DOS RESULTADOS
    // ========================================

    printf("\n========================================\n");
    printf("           RESULTADO DA BATALHA\n");
    printf("========================================\n");

    printf("\n--- COMPARAÇÃO DO ATRIBUTO: %s ---\n", nome_atributo1);
    printf("%s: %.2f\n", carta1.nome, valor1_atr1);
    printf("%s: %.2f\n", carta2.nome, valor2_atr1);
    printf("Vencedor: %s\n", 
           vencedor_atr1 == 1 ? carta1.nome : 
           vencedor_atr1 == 2 ? carta2.nome : "Empate");

    printf("\n--- COMPARAÇÃO DO ATRIBUTO: %s ---\n", nome_atributo2);
    printf("%s: %.2f\n", carta1.nome, valor1_atr2);
    printf("%s: %.2f\n", carta2.nome, valor2_atr2);
    printf("Vencedor: %s\n", 
           vencedor_atr2 == 1 ? carta1.nome : 
           vencedor_atr2 == 2 ? carta2.nome : "Empate");

    printf("\n--- SOMA DOS ATRIBUTOS ---\n");
    printf("%s: %.2f\n", carta1.nome, soma_carta1);
    printf("%s: %.2f\n", carta2.nome, soma_carta2);

    printf("\n========================================\n");
    printf("   VENCEDOR FINAL: ");

    if (vencedor_final == 0) {
        printf("EMPATE!\n");
    } else if (vencedor_final == 1) {
        printf("%s\n", carta1.nome);
    } else {
        printf("%s\n", carta2.nome);
    }

    printf("========================================\n\n");

    return 0;
}
