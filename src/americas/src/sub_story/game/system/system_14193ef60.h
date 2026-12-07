#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193ef60_32 s_1400016d0_33
#define s_14193f270_32 s_1400016d0_33
#define s_14193ef60_33 s_14000a6e0_32
#define s_14193ef60_34 s_14000b5b0_33
#define s_14193ef60_35 s_14101ceb0_36
#define s_14193ef60_36 s_1403e6e60_35
#define s_14193f110_33 s_14003d350_38
#define s_14193f110_34 s_1400019e0_34
#define s_14193f110_35 s_140001440_34

struct s_14193f110_32 {
    uint8_t _pad_0x0[756];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[24];
    uint64_t f0x310_64;
    uint8_t f0x318_8;
    uint8_t _pad_0x319[3];
    uint32_t f0x31c_32;
    uint8_t _pad_0x320[4];
    uint32_t f0x324_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193f110_32) == 808, "");
#define s_14193f110_0 class_1465a60d0
#define s_14193f270_0 class_1465a60d0

struct class_1465a60d0;

void sub_14193f110(struct class_1465a60d0 *a1);
void *sub_14193f270(struct class_1465a60d0 *a1);

#ifdef __cplusplus
}
#endif
