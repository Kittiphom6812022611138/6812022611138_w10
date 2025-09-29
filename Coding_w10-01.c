#include <stdio.h> 

int main() {
    int a, b; // a ตัวแปลจำนวนเต็ม, b ตัวแปลนับวน
    float score, sum = 0, avg; // score = คะแนน, sum = ผลรวม, avg = ค่าเฉลี่ย

    printf("Enter number of students: "); 
    scanf("%d", &a); // รับค่ามาเก็บใน a

    printf("Enter %d student scores (one per line):\n", a); // กรอกคะแนน
    for(b = 1; b <= a; b++) { // วนลูป i=1 ถึง a
        printf("Score %d: ", b); 
        scanf("%f", &score); // รับค่าคะแนนมาเก็บใน score
        sum += score; // บวกคะแนนเข้า sum
    }

    avg = sum / a; // คำนวณค่าเฉลี่ย

    printf("\nNumber of students = %d\n", a); // แสดงจำนวนนักศึกษา
    printf("Average score = %.2f\n", avg); // แสดงค่าเฉลี่ย ทศนิยม 2 ตำแหน่ง

    return 0;
}