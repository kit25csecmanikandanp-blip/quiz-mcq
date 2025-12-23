#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct Question {
    char ques[200];
    char opt[4][100];
    char ans;
};

int main() {
    struct Question q[5] = {
        {
            "What is the capital of India?\n",
            {"A) Mumbai\n", "B) Chennai\n", "C) New Delhi\n", "D) Kolkata\n"},
            'C'
        },
        {
            "Which language is used for system programming?\n",
            {"A) Python\n", "B) Java\n", "C) C\n", "D) HTML\n"},
            'C'
        },
        {
            "Who is the father of C language?\n",
            {"A) James Gosling\n", "B) Dennis Ritchie\n", "C) Bjarne Stroustrup\n", "D) Guido van Rossum\n"},
            'B'
        },
        {
            "What does CPU stand for?\n",
            {"A) Central Program Unit\n", "B) Control Processing Unit\n", "C) Central Processing Unit\n", "D) Computer Personal Unit\n"},
            'C'
        },
        {
            "Which symbol is used for comments in C?\n",
            {"A) //\n", "B) ##\n", "C) **\n", "D) %%\n"},
            'A'
        }
    };

    int score = 0;
    char user;
    int total = 5;

    srand(time(NULL));

    // Shuffle questions
    for (int i = 0; i < total; i++) {
        int r = rand() % total;
        struct Question temp = q[i];
        q[i] = q[r];
        q[r] = temp;
    }

    printf("\n===== QUIZ GAME =====\n");

    for (int i = 0; i < total; i++) {
        printf("\nQ%d: %s", i + 1, q[i].ques);

        for (int j = 0; j < 4; j++) {
            printf("%s", q[i].opt[j]);
        }

        printf("Your answer: ");
        scanf(" %c", &user);

        if (user == q[i].ans || user == q[i].ans + 32) {
            printf("Correct!\n");
            score++;
        } else {
            printf("Wrong! Correct answer: %c\n", q[i].ans);
        }
    }

    printf("\nFinal Score: %d / %d\n", score, total);
    return 0;
}