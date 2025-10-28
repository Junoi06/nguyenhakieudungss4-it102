// // #include <stdio.h>
// //
// // int main() {
// //     // int age;
// //     // printf(" Nhap so tuoi của ban:");
// //     // scanf("%d", &age);
// //     // if (age <= 6) {
// //     //     printf("mien phi ve xe bus");
// //     //
// //     // }else if (age <= 18) {
// //     //     printf("giam 50% ve xe bus");
// //     // }else if (age <= 60) {
// //     //     printf("gia 100% ve xe bus");
// //     // }else if (age > 60) {
// //     //     printf("mien phi ve xe bus");
// //     int gender;
// //     printf("Nhap gioi tinh cua ban");
// //     int a = 10000;
// //     int b = 6000;
// //     scanf("%d", &gender);
// //     int price = (gender == 0) ? a : b;
// //     printf("Gia choi game la:%d", price);
// //     return 0;
// // }
  #include <stdio.h>

int main() {
  //bai1
   int number;
   printf("nhap mot so nguyen");
   scanf("%d", &number);
   if (number > 0) {
     printf("so duong");
   }else {
     printf("so am");
   }
  // bai2
   int number;
   printf( "nhap so nguyen");
   scanf("%d", &number);
   if (number > 0) {
     printf("so chan");
   }else {
     printf("so le");
   }
  // bai 3
   int number;
   printf("nhap so nguyen");
   scanf("%d", &number);
   if (number % 3 == 0 && number % 5 == 0) {
     printf("so chi chia duoc cho  3 va 5");
   }else if (number % 3 == 0) {
     printf("so chi chia duoc cho 3");
   }else if (number % 5 == 0){
     printf("so chi chia duoc cho 5");
   }
  return 0;
  //bai 4
  int number;
  printf("nhap so thang");
  scanf("%d", &number);
  switch (number) {
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
      printf("cac thang co 31 ngay");
      break;
    case 4:
      case 6:
      case 9:
      case 11:
      printf("cac thang co 30 ngay");
      break;
      case 2:
      printf("cac thang co 29 ngay");
      break;
  //bai5
  int number1;
  printf ("Nhap vao so thu nhat: ");
  scanf ("%d",&number1);
  int number2;
  printf ("Nhap vao so thu 2: ");
  scanf ("%d",&number2);
  int number3;
  printf ("Nhap vao so thu 3: ");
  scanf ("%d",&number3);
  if ((number3>number1 && number3<number2) || (number3<number1 && number3>number2)) {
    printf ("So thu 3 nam trong khoang giua so thu nhat va so thu 2");
  }
  else {
    printf ("So thu 3 khong nam trong khoang giua so 1 va so 2");
  }
  //bai 6
  int chi_so_cu, chi_so_moi, so_dien;
  long tien_dien = 0;
  printf("Nhap chi so cu: ");
  scanf("%d", &chi_so_cu);
  printf("Nhap chi so moi: ");
  scanf("%d", &chi_so_moi);
  so_dien = chi_so_moi - chi_so_cu;
  if (so_dien < 0) {
    printf("Chi so moi phai lon hon hoac bang chi so cu\n");
    return 1;
  }
  if (so_dien < 50) {
    tien_dien = so_dien * 10000;
  } else if (so_dien < 100) {
    tien_dien = 50 * 10000 + (so_dien - 50) * 15000;
  } else if (so_dien < 150) {
    tien_dien = 50 * 10000 + 50 * 15000 + (so_dien - 100) * 20000;
  } else if (so_dien < 200) {
    tien_dien = 50 * 10000 + 50 * 15000 + 50 * 20000 + (so_dien - 150) * 25000;
  } else {
    tien_dien = 50 * 10000 + 50 * 15000 + 50 * 20000 + 50 * 25000 + (so_dien - 200) * 30000;
  }
  printf("So dien tieu thu: %d kWh\n", so_dien);
  printf("Tien dien phai tra: %ld VND\n", tien_dien);
  //bai7
  int year;
  printf("Nhap nam tai day: ");
  scanf("%d", &year);
  if ((year % 4 == 0 && year % 100 != 0) || (year% 400 == 0)) {
    printf("Nam %d la nam nhuan\n", year);
  } else {
    printf("Nam %d khong phai la nam nhuan\n", year);
  }
  //bai 8
  int a, b, c;
  printf("Nhap canh a: ");
  scanf("%d", &a);
  printf("Nhap canh b: ");
  scanf("%d", &b);
  printf("Nhap canh c: ");
  scanf("%d", &c);
  if (a > 0 && b > 0 && c > 0 && a + b > c && a + c > b && b + c > a) {
    printf("La 3 canh tam giac\n");
  } else {
    printf("Khong phai 3 canh tm=am giac/n");
  }
  //bai9
  int ngay, thang, nam;
  int hop_le = 0;
  printf("Nhap ngay: ");
  scanf("%d", &ngay);
  printf("Nhap thang: ");
  scanf("%d", &thang);
  printf("Nhap nam: ");
  scanf("%d", &nam);
  if (thang < 1 || thang > 12) {
    hop_le = 0;
  } else {
    int nam_nhuan = (nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0);
    int max_ngay;
    if (thang == 2) {
      max_ngay = nam_nhuan ? 29 : 28;
    } else if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
      max_ngay = 30;
    } else {
      max_ngay = 31;
    }
    if (ngay >= 1 && ngay <= max_ngay) {
      hop_le = 1;
    }
    //bai10
    int a, b, c ;
    printf ("enter a, b, c : ");
    scanf ("%d %d %d", &a, &b, &c);
    if (a>b){
      int tmp = a;
      a=b;
      b= tmp;
    }
    if (b>c){
      int tmp = b;
      b= c;
      c = tmp;
    }
    printf ("Thu tu sau khi sap xep : %d %d %d ", a, b, c);
    return 0;
  }
}
