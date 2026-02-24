#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int zarAt(int yuz) {
    return (rand() % yuz) + 1;
}

int main() {

    srand(time(NULL));

    int poll;
    int total;

    while (1) {
        printf("\n=== FANTASY DICE ROLLER ===\n");
        printf("1 - D4\n");
        printf("2 - D6\n");
        printf("3 - D8\n");
        printf("4 - D12\n");
        printf("5 - D20\n");
        printf("0 - Cikis\n");
        printf("Seciminiz: ");
        scanf("%d", &poll);

        if (poll == 0) {
            printf("Program ended.\n");
            return 0;
        }

        printf("How many times should it be thrown? ");
        scanf("%d", &total);

        int yuz;

        switch(poll) {
            case 1: yuz = 4; break;
            case 2: yuz = 6; break;
            case 3: yuz = 8; break;
            case 4: yuz = 12; break;
            case 5: yuz = 20; break;
            default:
                printf("invalid selection!!!!\n");
                continue;
        }

        int toplam = 0;

        printf("\n RESULTS:\n");

        for (int i = 0; i < total; i++) {
            int sonuc = zarAt(yuz);
            printf("%d. DÝCE: %d\n", i+1, sonuc);

            if (yuz == 20 && sonuc == 20) {
                printf("KRITIK SCORE!\n");
            }

            toplam += sonuc;
        }

        printf("Final: %d\n", toplam);
    }

    return 0;
}
