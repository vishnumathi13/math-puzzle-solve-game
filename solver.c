#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int getUniqueType(int used[], int size) {
    int t;
    do {
        t = rand() % size;
    } while (used[t] == 1);
    used[t] = 1;
    return t;
}

int main() {
    int answer, correct;
    int lives = 3, score = 0;
    int a, b;

    srand(time(NULL));

    printf("🧠 IQ LOGIC PUZZLE GAME 🧠\n");
    printf("Rules:\n");
    printf("- 3 lives only\n");
    printf("- No repeated questions\n\n");

    /* ================= LEVEL 1 ================= */
    printf("🔹 LEVEL 1: Smart Math\n");

    int used1[6] = {0};

    for (int i = 1; i <= 3; i++) {
        int type = getUniqueType(used1, 6);
        a = rand() % 8 + 3;
        b = rand() % 6 + 2;

        if (type == 0) {
            printf("Q%d: (%d × %d) − (%d + %d) = ?\n", i, a, b, a, b);
            correct = a * b - (a + b);
        }
        else if (type == 1) {
            printf("Q%d: If x = %d, find x³ − x\n", i, a);
            correct = a * a * a - a;
        }
        else if (type == 2) {
            printf("Q%d: (%d + %d)² − (%d² + %d²) = ?\n", i, a, b, a, b);
            correct = 2 * a * b;
        }
        else if (type == 3) {
            printf("Q%d: Remainder when %d² is divided by %d?\n", i, a, b);
            correct = (a * a) % b;
        }
        else if (type == 4) {
            printf("Q%d: How many even numbers from 1 to %d?\n", i, a * 5);
            correct = (a * 5) / 2;
        }
        else {
            printf("Q%d: Smallest number divisible by 3 and 9?\n", i);
            correct = 9;
        }

        scanf("%d", &answer);

        if (answer == correct) {
            score += 15;
            printf("✅ Correct\n\n");
        } else {
            lives--;
            printf("❌ Wrong | Correct = %d | Lives = %d\n\n", correct, lives);
        }

        if (lives == 0) goto gameover;
    }

    /* ================= LEVEL 2 ================= */
    printf("🔹 LEVEL 2: IQ Patterns\n");

    int used2[5] = {0};

    for (int i = 1; i <= 3; i++) {
        int type = getUniqueType(used2, 5);
        a = rand() % 5 + 3;

        if (type == 0) {
            printf("Q%d: %d, %d, %d, ?\n", i, a, a*a, a*a*a);
            correct = a*a*a*a;
        }
        else if (type == 1) {
            printf("Q%d: 2, 6, 12, 20, ?\n", i);
            correct = 30;
        }
        else if (type == 2) {
            printf("Q%d: If today is Monday, day after %d days?\n", i, a*3);
            correct = (1 + a*3) % 7;
        }
        else if (type == 3) {
            printf("Q%d: Odd one out: 4, 9, 16, 25, 36, 40\n", i);
            correct = 40;
        }
        else {
            printf("Q%d: A number whose square ends in 6?\n", i);
            correct = 4;
        }

        scanf("%d", &answer);

        if (answer == correct) {
            score += 20;
            printf("🔥 Correct\n\n");
        } else {
            lives--;
            printf("❌ Wrong | Correct = %d | Lives = %d\n\n", correct, lives);
        }

        if (lives == 0) goto gameover;
    }

    /* ================= LEVEL 3 ================= */
    printf("🔹 LEVEL 3: Logical Reasoning\n");

    int used3[4] = {0};

    for (int i = 1; i <= 3; i++) {
        int type = getUniqueType(used3, 4);

        if (type == 0) {
            printf("Q%d: How many factors does 36 have?\n", i);
            correct = 9;
        }
        else if (type == 1) {
            printf("Q%d: ALL cats are animals. Some animals are wild.\n", i);
            printf("    Can some cats be wild? (1=Yes,0=No)\n");
            correct = 1;
        }
        else if (type == 2) {
            printf("Q%d: 1, 4, 9, 16, ?, 36\n", i);
            correct = 25;
        }
        else {
            printf("Q%d: Smallest number divisible by 2,3,4 and 5?\n", i);
            correct = 60;
        }

        scanf("%d", &answer);

        if (answer == correct) {
            score += 25;
            printf("🧠 Excellent\n\n");
        } else {
            lives--;
            printf("❌ Wrong | Correct = %d | Lives = %d\n\n", correct, lives);
        }

        if (lives == 0) goto gameover;
    }

    printf("🏆 GAME COMPLETED 🏆\n");
    printf("⭐ Final Score: %d\n", score);
    return 0;

gameover:
    printf("\n💀 GAME OVER 💀\n");
    printf("⭐ Final Score: %d\n", score);
    return 0;
}  
