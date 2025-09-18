#include <stdio.h>

int main() {
    int n;                 // ตัวแปรเก็บจำนวนนักเรียน
    float sum = 0.0;       // ตัวแปรเก็บผลรวมคะแนน
    float average;         // ตัวแปรเก็บค่าเฉลี่ย
    int score;             // ตัวแปรเก็บคะแนนนักเรียนแต่ละคน

    // ขอให้ผู้ใช้ป้อนจำนวนนักเรียน
    printf("Enter number of students: ");
    scanf("%d", &n);

    // ลูปเพื่อรับคะแนนของนักเรียนทีละคน
    printf("Enter %d student scores (one per line):\n", n);
    for(int i = 1; i <= n; i++) {
        printf("Score %d: ", i);
        scanf("%d", &score);
        sum += score; // บวกคะแนนสะสม
    }

    // คำนวณค่าเฉลี่ย
    average = sum / n;

    // แสดงผลลัพธ์
    printf("\nNumber of students = %d\n", n);
    printf("Average score = %.2f\n", average);  // แสดงทศนิยม 2 ตำแหน่ง

    return 0;
}
