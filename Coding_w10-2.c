#include <stdio.h>

int main() {
    float scores[3][3]; // เก็บคะแนน 3 คน (แถว) × 3 วิชา (หลัก)
    float subjectSum[3] = {0}; // ผลรวมของแต่ละวิชา
    char *subjects[] = {"Math", "Physics", "Chemistry"};

    // รับค่าคะแนนจากผู้ใช้
    for (int i = 0; i < 3; i++) {
        printf("Enter scores for Student %d:\n", i + 1);
        for (int j = 0; j < 3; j++) {
            printf("%s: ", subjects[j]);
            scanf("%f", &scores[i][j]);
            subjectSum[j] += scores[i][j]; // บวกคะแนนแต่ละวิชารวมกัน
        }
    }

    // แสดงตารางคะแนนของแต่ละคน
    printf("\nScore Table:\n");
    printf("Student   Math   Physics   Chemistry\n");
    for (int i = 0; i < 3; i++) {
        printf("   %d     ", i + 1);
        for (int j = 0; j < 3; j++) {
            printf("%6.2f ", scores[i][j]); // แสดงทศนิยม 2 ตำแหน่ง
        }
        printf("\n");
    }

    // แสดงค่าเฉลี่ยของแต่ละวิชา
    printf("\nAverage per subject:\n");
    for (int j = 0; j < 3; j++) {
        float avg = subjectSum[j] / 3.0;
        printf("%s: %.2f\n", subjects[j], avg);
    }

    return 0;
}
