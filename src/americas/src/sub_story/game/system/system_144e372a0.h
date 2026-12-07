#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e376f0_1 s_140088c80_2
#define s_144e37870_3 s_140088c80_2
#define s_144e378e0_2 s_140088c80_2
#define s_144e37320_32 s_140349590_0
#define s_144e37320_33 s_144789650_32
#define s_144e372a0_32 s_1448a5940_34
#define s_144e37320_34 s_14036ec80_32
#define s_144e37320_36 s_140001830_35
#define s_144e37320_37 s_144e37320_35
#define s_144e37660_2 s_1400feec0_32
#define s_144e37860_2 s_1400feec0_32
#define s_144e37870_1 s_1405b6780_0
#define s_144e37870_2 s_1400feec0_32
#define s_144e378e0_1 s_1400feec0_32

struct s_144e37320_35 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e37320_35) == 48, "");
struct s_144e37940_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e37940_0) == 30, "");
struct s_144e37940_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e37940_32) == 24, "");
#define s_144e37510_0 class_146675ab0
#define s_144e37320_0 class_146676c40
#define s_144e37710_0 class_1466770e0

struct class_146675ab0;
struct class_146675af0;
struct class_1466762b0;
struct class_146676c40;
struct class_1466770e0;
struct s_140034d40_0;
struct s_1400feec0_32;
struct s_140088c80_2;
struct s_1400feec0_32;
struct s_1405b6780_0;
struct s_1400feec0_32;
struct s_140088c80_2;
struct s_1400feec0_32;
struct s_140088c80_2;
struct s_144e37940_0;

void sub_144e37320(struct class_146676c40 *a1);
int8_t sub_144e37510(struct class_146675ab0 *a1);
void sub_144e37530(struct s_140034d40_0 *a1, struct s_144e37940_0 *a2, uint128_t a3);
void sub_144e37540(struct class_146675ab0 *a1, void *a2, struct s_144e376f0_1 *a3);
struct s_144e37660_2 *class_146675af0__vf2(struct class_146675af0 *self, struct s_144e37660_2 *a2, struct s_144e376f0_1 *a3, uint64_t a4);
struct s_144e37870_2 *sub_144e37630(struct class_146675ab0 *self, struct s_144e37870_2 *a2, struct s_144e37870_3 *a3, uint64_t a4);
void sub_144e37660(uint32_t a1, void *a2, struct s_144e37660_2 *a3, struct s_144e376f0_1 *a4, uint64_t a5);
int8_t class_1466770e0__vf2(struct class_1466770e0 *self, struct s_144e376f0_1 *a2, void *a3);
void sub_144e37860(float a1, uint8_t a2, struct s_144e37860_2 *a3);
void sub_144e37870(uint32_t a1, struct s_144e37870_1 *a2, struct s_144e37870_2 *a3, struct s_144e37870_3 *a4, uint64_t a5);
struct s_144e378e0_1 *class_1466762b0__vf2(struct class_1466762b0 *self, struct s_144e378e0_1 *a2, struct s_144e378e0_2 *a3, void *a4);
void sub_144e37940(struct s_144e37940_0 *a1, struct s_140034d40_0 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
