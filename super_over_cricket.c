#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Custom delay function (in milliseconds)
void delay(int milliseconds) {
    clock_t start_time = clock();
    while (clock() < start_time + milliseconds * (CLOCKS_PER_SEC / 1000));
}

int main() {
    srand(time(0));

    int teamRuns[2] = {0, 0};
    int wickets[2] = {0, 0};

    int runsArr[7] = {0, 1, 2, 3, 4, 5, 6};
    char wicketTypes[5][20] = {
        "Catch", "LBW", "Bowled", "Stumped", "Keeper Catch"
    };

    printf("🏏 Welcome to the Mini Cricket Game 🏏\n");
    delay(1500);

    for (int team = 0; team < 2; team++) {
        printf("\n--- Team %d Batting ---\n", team + 1);
        delay(1500);

        for (int ball = 1; ball <= 6; ball++) {
            if (wickets[team] == 2) {
                printf("All out! Innings ends early.\n");
                delay(1500);
                break;
            }

            int event = rand() % 2;  // 0 = run, 1 = wicket

            if (event == 0) {
                int runIndex = rand() % 7;
                int runs = runsArr[runIndex];
                teamRuns[team] += runs;
                printf("Ball %d: Scored %d runs!\n", ball, runs);
            } else {
                int wType = rand() % 5;
                wickets[team]++;
                printf("Ball %d: OUT by %s!\n", ball, wicketTypes[wType]);
            }

            delay(1500);  // Delay between balls
        }

        printf("Team %d Final Score: %d/%d\n", team + 1, teamRuns[team], wickets[team]);
        printf("-------------------------------------\n");
        delay(2500);  // Delay between teams
    }

    printf("\n🏁 --- Match Result --- 🏁\n");
    delay(2000);

    if (teamRuns[0] > teamRuns[1])
        printf("Team 1 Wins by %d runs!\n", teamRuns[0] - teamRuns[1]);
    else if (teamRuns[1] > teamRuns[0])
        printf("Team 2 Wins by %d runs!\n", teamRuns[1] - teamRuns[0]);
    else
        printf("Match Tied!\n");

    printf("\nThanks for playing! 🏆\n");
    return 0;
}
                   
