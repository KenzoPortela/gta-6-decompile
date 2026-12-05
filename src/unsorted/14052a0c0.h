#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14052a0c0_1 s_1400016d0_33
#define s_14052a540_0 s_1400016d0_33
#define s_14052a0c0_35 s_14014fc20_35
#define s_14052a790_0 s_14014fd80_0
#define s_14052a7e0_0 s_14014fd80_0
#define s_14052a850_0 s_14014fd80_0
#define s_14052a970_0 s_14014fd80_0
#define s_14052a970_34 s_14014fe30_32
#define s_14052a0c0_32 s_140001550_32
#define s_14052a0c0_33 s_140003a10_33
#define s_14052a0c0_34 s_140003fc0_33
#define s_14052a410_32 s_14003bf10_33
#define s_14052a420_0 s_140001550_33
#define s_14052a970_33 s_14052a420_0
#define s_14052a480_32 s_14003bf10_33
#define s_14052a4a0_1 s_140001550_33
#define s_14052a530_32 s_14003bf10_33
#define s_14052a580_32 s_14002cd70_41
#define s_14052a6f0_0 s_140001440_32
#define s_14052a710_0 s_140001440_32
#define s_14052a730_0 s_140001440_32
#define s_14052a730_32 s_140007210_32
#define s_14052a750_0 s_140001440_32
#define s_14052a970_2 s_140001550_33
#define s_14052a970_3 s_140001550_33
#define s_14052a970_32 s_140001550_33
#define s_14052a970_35 s_14001a900_38
#define s_14052a970_36 s_140001550_33
#define s_14052a970_37 s_140001550_33
#define s_14052aca0_0 s_140001440_32
#define s_14052acd0_0 s_140001440_32
#define s_14052ad00_1 s_140037f30_1
#define s_1407f2ef0_0 s_1400016d0_33
#define s_140890570_0 s_140890530_0
#define s_1431421d0_0 s_1400016d0_33
#define s_144112da0_0 s_140001440_32

struct s_14052aca0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2520];
    uint64_t f0x9e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052aca0_32) == 2544, "");
struct s_14052acd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2480];
    uint64_t f0x9c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052acd0_32) == 2504, "");
struct s_14052ad00_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint32_t f0x6_32;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052ad00_0) == 12, "");
#define s_14052a0c0_0 class_1465a8b10
#define s_14052a420_3 class_1465a8b10
#define s_14052a4a0_2 class_1465a8b10

struct class_1465a8b10;
struct s_1400016d0_33;
struct s_140001550_33;
#define s_14052a420_3 class_1465a8b10
struct class_1465a8b10;
struct s_140001550_33;
#define s_14052a4a0_2 class_1465a8b10
struct class_1465a8b10;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_140001440_32;
struct s_140001440_32;
struct s_140001440_32;
struct s_14014fd80_0;
struct s_14014fd80_0;
struct s_14014fd80_0;
struct s_14014fd80_0;
struct s_140001550_33;
struct s_140001550_33;
struct s_140001440_32;
struct s_140001440_32;
struct s_14052ad00_0;
struct s_140037f30_1;
struct s_1400016d0_33;
struct s_140890530_0;
struct s_1400016d0_33;
struct s_140001440_32;

void sub_14052a0c0(struct class_1465a8b10 *a1, struct s_14052a0c0_1 *a2, uint16_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9);
int32_t class_146535210__vf2(void);
uint64_t sub_14052a420(struct s_14052a420_0 *a1, int16_t a2, uint8_t a3, struct s_14052a420_3 *a4);
int32_t sub_14052a480(void);
void sub_14052a490(struct s_14052a540_0 *a1);
void sub_14052a4a0(void *a1, struct s_14052a4a0_1 *a2, struct s_14052a4a0_2 *a3);
int32_t sub_14052a530(void);
int8_t sub_14052a540(struct s_14052a540_0 *a1);
void sub_14052a580(void *a1, void *a2, void *a3, uint8_t a4);
void sub_14052a6c0(struct s_1407f2ef0_0 *a1);
void sub_14052a6d0(struct s_144112da0_0 *a1);
void sub_14052a6e0(struct s_1431421d0_0 *a1);
void sub_14052a6f0(struct s_14052a6f0_0 *a1);
void sub_14052a710(struct s_14052a710_0 *a1);
void sub_14052a730(struct s_14052a730_0 *a1);
void sub_14052a750(struct s_14052a750_0 *a1);
void sub_14052a780(struct s_140890570_0 *a1);
void sub_14052a790(struct s_14052a790_0 *a1, int32_t a2, uint8_t a3);
void sub_14052a7e0(struct s_14052a7e0_0 *a1);
int32_t sub_14052a850(struct s_14052a850_0 *a1, uint32_t a2, uint16_t a3, uint8_t a4, uint16_t a5);
void sub_14052a970(struct s_14052a970_0 *a1, uint32_t a2, struct s_14052a970_2 *a3, struct s_14052a970_3 *a4, uint64_t a5, uint64_t a6);
void sub_14052aca0(struct s_14052aca0_0 *a1);
void sub_14052acd0(struct s_14052acd0_0 *a1);
void sub_14052ad00(struct s_14052ad00_0 *a1, struct s_14052ad00_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
