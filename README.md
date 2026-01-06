# Super Trunfo - Tema 3

## Descrição
Programa em C que implementa comparação de cartas de países com múltiplos atributos, menus dinâmicos e tratamento de empates.

## Como compilar
# Super Trunfo - Tema 3

## Descrição
Programa em C que implementa comparação de cartas de países utilizando dois atributos escolhidos pelo jogador. O sistema utiliza menus dinâmicos com `switch`, lógica de decisão com `if-else`, operador ternário, soma de atributos e tratamento de empates. As cartas utilizadas são pré-cadastradas conforme os desafios anteriores.

## Como compilar
gcc super_trunfo.c -o super_trunfo

## Como executar
No Windows (CMD):
./super_trunfo

Ou:
super_trunfo.exe

## Atributos disponíveis
1. População  
2. Área (km²)  
3. PIB (bilhões)  
4. Densidade Demográfica (hab/km²) – menor valor vence  
5. Pontos Turísticos  

## Funcionamento do Programa
- O programa exibe duas cartas pré-cadastradas (exemplo: São Paulo e Rio de Janeiro).
- O jogador escolhe dois atributos diferentes através de menus dinâmicos.
- O segundo menu não permite escolher o mesmo atributo novamente.
- Cada atributo é comparado individualmente:
  - Regra geral: maior valor vence.
  - Exceção: Densidade Demográfica → menor vence.
- Após comparar os dois atributos, o programa soma os valores.
- A carta com maior soma vence.
- Se as somas forem iguais, é exibida a mensagem “Empate!”.

## Tratamento de Erros Implementado
- Opção inválida no menu (tratada com `default` no `switch`).
- Tentativa de escolher o mesmo atributo duas vezes.
- Entrada fora do intervalo válido.

## Exemplo de Execução (ilustrativo)
=== ESCOLHA UM ATRIBUTO ===
1 - População
2 - Área (km²)
3 - PIB (bilhões)
4 - Densidade Demográfica
5 - Pontos Turísticos

Escolha: 1

=== ESCOLHA OUTRO ATRIBUTO ===
2 - Área (km²)
3 - PIB (bilhões)
4 - Densidade Demográfica
5 - Pontos Turísticos

Escolha: 3

[...]
Resultados:
- Vencedor do Atributo 1: São Paulo
- Vencedor do Atributo 2: São Paulo
- Soma dos Atributos: São Paulo = XXXXX | Rio de Janeiro = XXXXX
- Vencedor Final: São Paulo

## Estrutura do Projeto
- super_trunfo.c → Código fonte do programa
- super_trunfo.exe → Executável gerado
- README.md → Instruções e documentação do projeto

## Autor
JOECI — Desenvolvimento do Tema 3 (Super Trunfo)