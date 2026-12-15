#include <stdio.h> 

int main() {
    int m= 0;
    char nome[50]; 
    int idade;
    float peso;
    float altura;
    char sexo;
    int treino; 


    while ( m != 6){

        printf("\n Escolha uma opcao: \n 1- Ingestao de Agua\n 2- Calcular Calorias \n 3- Criar um Treino \n 4- Movimento de Carga  \n 5- Gerar Tudo \n 6- Sair \n ");
        scanf("%d", &m);

        if (m == 1){

            printf("Digite seu nome: ");
            scanf("%s", nome);

            printf("Digite seu peso: ");
            scanf("%f", &peso);

            printf("%s, A quantidade de agua que voce deve beber por dia e: %.2f ", nome, peso * 35 );
        }
    
        
        else if  ( m == 2) {

            printf("Digite seu nome: "); 
            scanf("%s", nome);

            printf("Digite seu peso: ");
            scanf("%f", &peso); 

            printf("Digite sua altura em cm: ");
            scanf("%f", &altura); 

            printf("Digite sua idade: ");
            scanf("%d", &idade); 

            printf("Digite seu sexo F ou M: ");
            scanf(" %c", &sexo); 

            while (sexo != 'F' && sexo != 'M') {
                printf("Digite seu sexo F ou M: ");
                scanf(" %c", &sexo); 
            }
            
        if (sexo == 'F') {
        printf("%s, a quantidade de kcal que voce gasta por dia e: %.2f ", nome, (10 * peso) + (6.25 * altura) - (5 * idade) - 161);
        } 

        else {
        printf("%s, a quantidade de kcal que voce gasta por dia e: %.2f ", nome, (10 * peso) + (6.25 * altura) - (5 * idade) + 5);
        }

        }
        
    else if (m == 3){
        printf("Digite quantas vezes voce treina na semana: "); 
        scanf("%d", &treino); 

        if (treino >= 0 && treino <= 3){
            printf("1. Rotina para Nivel Sedentario: \nFrequencia: 3 dias na semana (Segunda, "
                    "Quarta e Sexta).\nFoco: Adaptacao articular, aprendizado "
                    "dos movimentos e ativacao metabolica.\n\nSegunda-feira: Treino A (Full "
                    "Body)\nMusculo Alvo: Corpo Todo (Membros Inferiores, Peitoral, Costas e "
                    "Core.)\nDescanso apos cada serie: 01:30s a 02:30s\n1- Exercicio: Agachamento "
                    "Sentar e Levantar da Cadeira / Agachamento Goblet – 3x10-12 Reps\n2- "
                    "Exercicio: Supino Reto com Halteres ou Maquina Articulada – 3x10-12 Reps\n3- "
                    "Exercicio: Remada Baixa na Polia com Puxador Triangulo – 3x12-15 "
                    "Reps\n\nQuarta-feira:Treino B (Full Body)\nMusculo Alvo: Corpo Todo (Cadeia "
                    "Posterior, Ombros, Bracos e Core)\nDescanso apos cada serie: 01:30 a "
                    "02:00\n1- Exercicio: Leg Press Horizontal ou 45 graus – 3x10-12 Reps\n2- "
                    "Exercicio: Puxada Alta Aberta no Pulley – 3x10-12 Reps\n3- Exercicio: "
                    "Desenvolvimento de Ombros Sentado com Halteres – 3x10-12 Reps\n\nSexta-feira: "
                    "Treino C (Full Body)\nMusculo Alvo: Corpo Todo (Equilibrio e Estabilidade "
                    "Geral)\nDescanso apos cada serie: 01:30 a 02:00\n1- Exercicio: Afundo "
                    "Estatico Apoiado – 3x8-10 Reps (por perna)\n2- Exercicio: Flexao de Braco "
                    "(Apoiado nos Joelhos ou Parede) – 3x8-12 Reps\n3- Exercicio: Remada "
                    "Unilateral com Halter (Serrote) – 3x10-12 Reps\n");
        }

        else if (treino == 4){
            printf("2. Rotina para Nivel Intermediario\nFrequencia: 4 dias na semana < "
                       "Segunda, Terca, Quinta e Sexta, formato Upper / Lower).\nFoco: Hipertrofia "
                       "muscular, sobrecarga progressiva e consolidacao de exercicios "
                       "compostos.\n\nSegunda-feira: Treino Upper A (Membros Superiores)\nMusculo "
                       "Alvo: Peito, Costas, Ombros e Bracos.\nDescanso apos cada serie: 01:30s a "
                       "02:30s\n1° Exercicio: Supino Reto com Barra – 4x8-10 Reps\n2° Exercicio: "
                       "Remada Curvada com Barra – 4x8-10 Reps\n3° Exercicio: Desenvolvimento com "
                       "Halteres Sentado – 3x10-12 Reps\n\nTerca-feira: Lower A (Membros "
                       "Inferiores)\nMusculo Alvo: Quadriceps, Posterior de Coxa, Panturrilhas e "
                       "Core.\nDescanso apos cada serie: 01:30 a 02:00\n1° Exercicio: Agachamento "
                       "Livre com Barra – 4x8-10 Reps\n2° Exercicio: Stiff com Halteres – 4x10-12 "
                       "Reps\n3° Exercicio: Cadeira Extensora – 3x12-15 Reps\n\nQuinta-feira: "
                       "Upper B (Superiores - Foco Hipertrofia)\nMusculo Alvo: Peito, Costas, "
                       "Ombros e Bracos.\nDescanso apos cada serie: 01:30 a 02:00\n1° Exercicio: "
                       "Supino Inclinado com Halteres – 4x10-12 Reps\n2° Exercicio: Remada "
                       "Articulada Unilateral – 4x10-12 Reps\n3° Exercicio: Elevacao Lateral com "
                       "Halteres – 4x12-15 Reps\n\nSexta-feira: Lower B (Inferiores - Foco "
                       "Posterior e Gluteo)\nMusculo Alvo: Cadeia Posterior, Gluteos e "
                       "Quadriceps\nDescanso apos cada serie: 01:30 a 02:00\n1° Exercicio: Leg "
                       "Press 45° – 4x10-12 Reps\n2° Exercicio: Elevacao Pelvica com Barra – "
                       "4x10-12 Reps\n3° Exercicio: Mesa Flexora – 4x10-12 Reps\n");
        }

        else if (treino == 5) {
            printf("3. Rotina para Nivel Avancado\nFrequencia: 5 dias na semana > Segunda a "
                       "Sexta, formato Push / Pull / Legs / Upper / Lower).\nFoco: Tensao mecanica "
                       "maxima, refinamento estetico, simetria e superacao de "
                       "platos.\n\nSegunda-feira: Push (Empurrar)\nMusculo Alvo: Peitoral, Ombro "
                       "(Anterior/Lateral) e Triceps\nDescanso apos cada serie: 01:30s a "
                       "02:30s\n1° Exercicio: Supino Reto com Barra – 4x6-8 Reps\n2° Exercicio: "
                       "Supino Inclinado com Halteres – 4x8-10 Reps\n3° Exercicio: Crossover na "
                       "Polia Alta – 3x10-12 Reps (com Drop-set na ultima serie)\n\nTerca-feira: "
                       "Pull (Puxar)\nMusculo Alvo: Costas, Deltoide Posterior e Biceps\nDescanso "
                       "apos cada serie: 01:30 a 02:00\n1° Exercicio: Remada Curvada com Barra "
                       "(Pegada Pronada) – 4x6-8 Reps\n2° Exercicio: Puxada Alta Frente – 4x8-10 "
                       "Reps\n3° Exercicio: Remada Unilateral Serrote com Halter – 3x10-12 "
                       "Reps\n\nQuarta-feira: Legs (Inferiores Completo)\nMusculo Alvo: "
                       "Quadriceps, Posterior de Coxa, Gluteos e Panturrilha\nDescanso apos cada "
                       "serie: 01:30 a 02:00\n1° Exercicio: Agachamento Livre com Barra – 4x6-8 "
                       "Reps\n2° Exercicio: Leg Press 45° – 4x10-12 Reps (com Rest-Pause na ultima "
                       "serie)\n3° Exercicio: Cadeira Extensora – 3x12-15 Reps\n\nQuinta-feira: "
                       "Upper Focus (Superiores - Densidade e Volume)\nMusculo Alvo: Peito, Costas "
                       "e Ombros\nDescanso apos cada serie: 01:30 a 02:00\n1° Exercicio: Paralelas "
                       "/ Dips (com peso acoplado ou maquina) – 4x8-10 Reps\n2° Exercicio: Barra "
                       "Fixa (Pull-ups) – 4x6-8 Reps\n3° Exercicio: Remada Cavalinho (T-Bar Row) – "
                       "4x8-10 Reps\n\nSexta-feira: Posterior & Core (Cadeia Posterior "
                       "Avancada)\nMusculo Alvo: Gluteos, Posterior de Coxa e Abdomen\nDescanso "
                       "apos cada serie: 01:30 a 02:00\n1° Exercicio: Elevacao Pelvica Pesada – "
                       "4x8-10 Reps\n2° Exercicio: Agachamento Bulgaro com Halteres – 3x10 Reps "
                       "(por perna)\n3° Exercicio: Cadeira Flexora – 4x10-12 Reps\n");
            }

                
        else {
                printf("Valor incorreto");
            }
    }   

      
    else if (m == 4) {
        int exercicio; 
        int serie;
        int peso; 
        int volume_total;

        printf("Quantos exercicios diferentes voce fez hoje: ");
        scanf("%d", &exercicio);

        volume_total = 0;

        for(int i= 0; i < exercicio; i++){ 
            printf("Quantas series voce fez nesse exercicio %d: ", i+1);
            scanf("%d", &serie);

            for(int j= 0; j < serie; j++){
                printf("Digite o peso levantado na serie: ");
                scanf("%d", &peso);

                volume_total += peso;
            }

        }
            printf("Parabens hoje voce movimentou uma carga de %d kg\n", volume_total);
    }  
    else if (m == 5) {
            printf("Digite seu nome: ");
            scanf("%s", nome);

            printf("Digite seu peso: ");
            scanf("%f", &peso);

            printf("Digite sua altura em cm: ");
            scanf("%f", &altura); 

            printf("Digite sua idade: ");
            scanf("%d", &idade); 

             printf("Digite seu sexo F ou M: ");
            scanf(" %c", &sexo); 

            while (sexo != 'F' && sexo != 'M') {
                printf("Digite seu sexo F ou M: ");
                scanf(" %c", &sexo); 
            }

            printf("Digite quantas vezes voce treina na semana: "); 
            scanf("%d", &treino); 

            printf("%s, A quantidade de agua que voce deve beber por dia e: %.2f ", nome, peso * 35 );

            if (sexo == 'F') {
                printf("%s, a quantidade de kcal que voce gasta por dia e: %.2f ", nome, (10 * peso) + (6.25 * altura) - (5 * idade) - 161);
            } 

            else {
                printf("%s, a quantidade de kcal que voce gasta por dia e: %.2f ", nome, (10 * peso) + (6.25 * altura) - (5 * idade) + 5);
            }

            if (treino >= 0 && treino <= 3){
                 printf("1. Rotina para Nivel Sedentario: \nFrequencia: 3 dias na semana (Segunda, "
                    "Quarta e Sexta).\nFoco: Adaptacao articular, aprendizado "
                    "dos movimentos e ativacao metabolica.\n\nSegunda-feira: Treino A (Full "
                    "Body)\nMusculo Alvo: Corpo Todo (Membros Inferiores, Peitoral, Costas e "
                    "Core.)\nDescanso apos cada serie: 01:30s a 02:30s\n1- Exercicio: Agachamento "
                    "Sentar e Levantar da Cadeira / Agachamento Goblet – 3x10-12 Reps\n2- "
                    "Exercicio: Supino Reto com Halteres ou Maquina Articulada – 3x10-12 Reps\n3- "
                    "Exercicio: Remada Baixa na Polia com Puxador Triangulo – 3x12-15 "
                    "Reps\n\nQuarta-feira:Treino B (Full Body)\nMusculo Alvo: Corpo Todo (Cadeia "
                    "Posterior, Ombros, Bracos e Core)\nDescanso apos cada serie: 01:30 a "
                    "02:00\n1- Exercicio: Leg Press Horizontal ou 45 graus – 3x10-12 Reps\n2- "
                    "Exercicio: Puxada Alta Aberta no Pulley – 3x10-12 Reps\n3- Exercicio: "
                    "Desenvolvimento de Ombros Sentado com Halteres – 3x10-12 Reps\n\nSexta-feira: "
                    "Treino C (Full Body)\nMusculo Alvo: Corpo Todo (Equilibrio e Estabilidade "
                    "Geral)\nDescanso apos cada serie: 01:30 a 02:00\n1- Exercicio: Afundo "
                    "Estatico Apoiado – 3x8-10 Reps (por perna)\n2- Exercicio: Flexao de Braco "
                    "(Apoiado nos Joelhos ou Parede) – 3x8-12 Reps\n3- Exercicio: Remada "
                    "Unilateral com Halter (Serrote) – 3x10-12 Reps\n");
            }

            else if (treino == 4){
                printf("2. Rotina para Nivel Intermediario\nFrequencia: 4 dias na semana < "
                       "Segunda, Terca, Quinta e Sexta, formato Upper / Lower).\nFoco: Hipertrofia "
                       "muscular, sobrecarga progressiva e consolidacao de exercicios "
                       "compostos.\n\nSegunda-feira: Treino Upper A (Membros Superiores)\nMusculo "
                       "Alvo: Peito, Costas, Ombros e Bracos.\nDescanso apos cada serie: 01:30s a "
                       "02:30s\n1° Exercicio: Supino Reto com Barra – 4x8-10 Reps\n2° Exercicio: "
                       "Remada Curvada com Barra – 4x8-10 Reps\n3° Exercicio: Desenvolvimento com "
                       "Halteres Sentado – 3x10-12 Reps\n\nTerca-feira: Lower A (Membros "
                       "Inferiores)\nMusculo Alvo: Quadriceps, Posterior de Coxa, Panturrilhas e "
                       "Core.\nDescanso apos cada serie: 01:30 a 02:00\n1° Exercicio: Agachamento "
                       "Livre com Barra – 4x8-10 Reps\n2° Exercicio: Stiff com Halteres – 4x10-12 "
                       "Reps\n3° Exercicio: Cadeira Extensora – 3x12-15 Reps\n\nQuinta-feira: "
                       "Upper B (Superiores - Foco Hipertrofia)\nMusculo Alvo: Peito, Costas, "
                       "Ombros e Bracos.\nDescanso apos cada serie: 01:30 a 02:00\n1° Exercicio: "
                       "Supino Inclinado com Halteres – 4x10-12 Reps\n2° Exercicio: Remada "
                       "Articulada Unilateral – 4x10-12 Reps\n3° Exercicio: Elevacao Lateral com "
                       "Halteres – 4x12-15 Reps\n\nSexta-feira: Lower B (Inferiores - Foco "
                       "Posterior e Gluteo)\nMusculo Alvo: Cadeia Posterior, Gluteos e "
                       "Quadriceps\nDescanso apos cada serie: 01:30 a 02:00\n1° Exercicio: Leg "
                       "Press 45° – 4x10-12 Reps\n2° Exercicio: Elevacao Pelvica com Barra – "
                       "4x10-12 Reps\n3° Exercicio: Mesa Flexora – 4x10-12 Reps\n");
            }

            else if (treino == 5) {
                printf("3. Rotina para Nivel Avancado\nFrequencia: 5 dias na semana > Segunda a "
                       "Sexta, formato Push / Pull / Legs / Upper / Lower).\nFoco: Tensao mecanica "
                       "maxima, refinamento estetico, simetria e superacao de "
                       "platos.\n\nSegunda-feira: Push (Empurrar)\nMusculo Alvo: Peitoral, Ombro "
                       "(Anterior/Lateral) e Triceps\nDescanso apos cada serie: 01:30s a "
                       "02:30s\n1° Exercicio: Supino Reto com Barra – 4x6-8 Reps\n2° Exercicio: "
                       "Supino Inclinado com Halteres – 4x8-10 Reps\n3° Exercicio: Crossover na "
                       "Polia Alta – 3x10-12 Reps (com Drop-set na ultima serie)\n\nTerca-feira: "
                       "Pull (Puxar)\nMusculo Alvo: Costas, Deltoide Posterior e Biceps\nDescanso "
                       "apos cada serie: 01:30 a 02:00\n1° Exercicio: Remada Curvada com Barra "
                       "(Pegada Pronada) – 4x6-8 Reps\n2° Exercicio: Puxada Alta Frente – 4x8-10 "
                       "Reps\n3° Exercicio: Remada Unilateral Serrote com Halter – 3x10-12 "
                       "Reps\n\nQuarta-feira: Legs (Inferiores Completo)\nMusculo Alvo: "
                       "Quadriceps, Posterior de Coxa, Gluteos e Panturrilha\nDescanso apos cada "
                       "serie: 01:30 a 02:00\n1° Exercicio: Agachamento Livre com Barra – 4x6-8 "
                       "Reps\n2° Exercicio: Leg Press 45° – 4x10-12 Reps (com Rest-Pause na ultima "
                       "serie)\n3° Exercicio: Cadeira Extensora – 3x12-15 Reps\n\nQuinta-feira: "
                       "Upper Focus (Superiores - Densidade e Volume)\nMusculo Alvo: Peito, Costas "
                       "e Ombros\nDescanso apos cada serie: 01:30 a 02:00\n1° Exercicio: Paralelas "
                       "/ Dips (com peso acoplado ou maquina) – 4x8-10 Reps\n2° Exercicio: Barra "
                       "Fixa (Pull-ups) – 4x6-8 Reps\n3° Exercicio: Remada Cavalinho (T-Bar Row) – "
                       "4x8-10 Reps\n\nSexta-feira: Posterior & Core (Cadeia Posterior "
                       "Avancada)\nMusculo Alvo: Gluteos, Posterior de Coxa e Abdomen\nDescanso "
                       "apos cada serie: 01:30 a 02:00\n1° Exercicio: Elevacao Pelvica Pesada – "
                       "4x8-10 Reps\n2° Exercicio: Agachamento Bulgaro com Halteres – 3x10 Reps "
                       "(por perna)\n3° Exercicio: Cadeira Flexora – 4x10-12 Reps\n");
            }

            else{
                printf("Valor incorreto");
            }


        }


    }

    printf("Voce saiu do programa!!");

    return 0;
}       
