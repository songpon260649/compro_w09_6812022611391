#include <stdio.h>
int main() {
    int i = 1;

    while (i <= 10) {   //i ไม่เกิน 10
        if (i == 6) {   //ถ้า i เท่ากับ 6
            printf("%d ", i);   //แสดงค่า i
            i++;    //เพิ่มค่า i ทีละ 1
            continue;   //ข้ามการทำงานในลูปนี้ไปเลย
        }
        printf("%d ", i);   //แสดงค่า i
        i++;    //เพิ่มค่า i ทีละ 1
    }
    return 0;
}