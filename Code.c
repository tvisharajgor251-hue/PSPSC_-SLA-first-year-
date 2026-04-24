#include <stdio.h>

int main() {
    int day;  // Variable to track day (1 to 7)

    // Variables to store daily input values
    float study, productive, unproductive;

    // Variables to store weekly totals (initialized to 0)
    float totalStudy = 0;
    float totalProductive = 0;
    float totalUnproductive = 0;

    // Program title
    printf("===== SMART WEEKLY STUDY ANALYZER =====\n");

    // Loop for 7 days (1 week)
    for(day = 1; day <= 7; day++) {

        printf("\n--- Day %d ---\n", day);

        // ===== USER INPUT =====
        printf("Enter study hours: ");
        scanf("%f", &study);

        printf("Enter productive hours (gym, skills): ");
        scanf("%f", &productive);

        printf("Enter unproductive hours (phone, timepass): ");
        scanf("%f", &unproductive);

        // ===== ADD TO WEEKLY TOTALS =====
        totalStudy += study;
        totalProductive += productive;
        totalUnproductive += unproductive;

        // ===== DAILY ANALYSIS =====
        printf("\n===== DAILY ANALYSIS =====\n");

        // Check if study hours are too low
        if(study < 2) {
            printf("Very Bad: Less study\n");
        }

        // Check if too much time is wasted
        if(unproductive > 2) {
            printf("Too much time wasted\n");
        }

        // Check if user did productive activities
        if(productive >= 1) {
            printf("Good: You did productive activities (fitness/skills)\n");
        }

        // Check overall balance of the day
        if(study >= 2 && unproductive <= 2) {
            printf("Productive Day\n");
        } else {
            printf("Not Balanced Day\n");
        }

        // ===== DAILY MOTIVATION MESSAGE =====
        printf("Motivation: ");

        if(study < 2) {
            printf("Study more tomorrow!\n");
        }
        else if(unproductive > 2) {
            printf("Reduce distractions!\n");
        }
        else {
            printf("Great work! Keep going!\n");
        }
    }

    // ===== WEEKLY SUMMARY =====
    printf("\n===== WEEKLY SUMMARY =====\n");

    // Display total hours for the week
    printf("Total Study Hours: %.2f\n", totalStudy);
    printf("Total Productive Hours: %.2f\n", totalProductive);
    printf("Total Unproductive Hours: %.2f\n", totalUnproductive);

    // ===== WEEKLY ANALYSIS =====
    printf("\n===== WEEKLY ANALYSIS =====\n");

    // Check if weekly study hours are low
    if(totalStudy < 14) {
        printf("Low Study Week\n");
    }

    // Check if too much time was wasted in the week
    if(totalUnproductive > 14) {
        printf("Too much time wasted in the week\n");
    }

    // Check if overall week was productive
    if(totalStudy >= 14 && totalUnproductive <= 14) {
        printf("Excellent Productive Week!\n");
    } else {
        printf("You need improvement\n");
    }

    // ===== FINAL MOTIVATION =====
    printf("\n===== FINAL MOTIVATION =====\n");

    // Final suggestion based on weekly performance
    if(totalStudy < 14) {
        printf("Consistency is key. Improve next week!\n");
    }
    else if(totalUnproductive > 14) {
        printf("Control distractions and stay focused!\n");
    }
    else {
        printf("Amazing discipline! Keep it up!\n");
    }

    return 0;  // End of program
}
