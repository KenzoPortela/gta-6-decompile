#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410f0560_1 s_1400016d0_33
#define s_1410f0910_0 s_1400016d0_33
#define s_1410f09a0_0 s_1400016d0_33
#define s_1410f0c10_35 s_1400016d0_33
#define s_1410f1480_0 s_1400016d0_33
#define s_1410f0c10_0 s_140280e60_34
#define s_1410f0c10_33 s_1403e5eb0_0
#define s_1410f0c10_1 s_14047f840_33
#define s_1410f13f0_1 s_14047f840_33
#define s_1410f0c10_34 s_140513ef0_32
#define s_1410f0560_35 s_1405aa280_33
#define s_1410f0910_1 s_1405aa280_33
#define s_1410f0560_32 s_1401f7500_67
#define s_1410f0560_33 s_1405a6890_34
#define s_1410f0910_32 s_140590360_32
#define s_1410f0a70_34 s_1402656b0_32
#define s_1410f0c10_32 s_140003340_34
#define s_141178370_1 s_1400044d0_32
#define s_1431c7db0_2 s_140003340_34

struct s_1410f0560_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f0560_34) == 5048, "");
struct s_1410f0a70_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f0a70_32) == 4592, "");
struct s_1410f0a70_33 {
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[10199];
    uint8_t f0x28e0_8;
    uint8_t _pad_0x28e1[319];
    uint32_t f0x2a20_32;
    uint8_t _pad_0x2a24[4];
    uint8_t f0x2a28_8;
    uint8_t _pad_0x2a29[27];
    uint32_t f0x2a44_32;
    uint8_t _pad_0x2a48[4];
    uint32_t f0x2a4c_32;
    uint8_t f0x2a50_8;
    uint8_t _pad_0x2a51[23];
    uint8_t f0x2a68_8;
    uint8_t _pad_0x2a69[7];
    uint8_t f0x2a70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f0a70_33) == 10865, "");
struct s_1410f13f0_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f13f0_2) == 32, "");
#define s_1410f0560_0 class_1466d7820
#define s_1410f0c10_2 class_1466e16d8

struct class_1466d7820;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1405aa280_33;
struct s_1400016d0_33;
struct s_140280e60_34;
struct s_14047f840_33;
#define s_1410f0c10_2 class_1466e16d8
struct class_1466e16d8;
struct s_14047f840_33;
struct s_1410f13f0_2;
struct s_1400016d0_33;
struct s_1400044d0_32;
struct s_140003340_34;

void sub_1410f0560(struct class_1466d7820 *a1, struct s_1410f0560_1 *a2);
void *sub_1410f0910(struct s_1410f0910_0 *a1, struct s_1410f0910_1 *a2);
uint64_t sub_1410f09a0(struct s_1410f09a0_0 *a1, struct s_141178370_1 *a2, struct s_1431c7db0_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_1410f0a60(void *a1);
int8_t sub_1410f0a70(uint32_t a1, uint64_t a2, uint32_t a3);
int8_t sub_1410f0c10(struct s_1410f0c10_0 *a1, struct s_1410f0c10_1 *a2, struct s_1410f0c10_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8);
uint64_t sub_1410f13f0(void *a1, struct s_1410f13f0_1 *a2, struct s_1410f13f0_2 *a3);
void sub_1410f1480(struct s_1410f1480_0 *a1, struct s_141178370_1 *a2, uint8_t a3, struct class_1466d7820 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
