#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411f9740_1 s_1400016d0_33
#define s_1411f9740_2 s_1400016d0_33
#define s_1411fa0e0_0 s_1400016d0_33
#define s_1411fa110_1 s_1400016d0_33
#define s_1411fa110_2 s_1400016d0_33
#define s_1411f9740_39 s_14002cd70_0
#define s_1411f9eb0_0 s_1404e0980_0
#define s_1411f9740_32 s_14004cb50_0
#define s_1411fa110_32 s_1411f9740_33
#define s_1411f9740_34 s_14004cb50_0
#define s_1411f9740_35 s_1400c0460_34
#define s_1411f9740_36 s_140212470_34
#define s_1411f9d80_0 s_1411f9740_37
#define s_1411f9740_38 s_140014c60_34
#define s_1411f9d80_16 s_1411f9740_38
#define s_1411f9740_40 s_140001440_32
#define s_1411f9d80_32 s_140014c60_34
#define s_1411f9da0_33 s_140001550_33
#define s_1411f9e00_32 s_14031c590_0
#define s_1411f9eb0_32 s_140001440_32
#define s_1411f9eb0_33 s_140007210_32
#define s_1411fa110_33 s_14004cb50_0

struct s_1411f9740_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[8];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f9740_33) == 96, "");
struct s_1411f9740_37 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f9740_37) == 48, "");
struct s_1411f9da0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f9da0_32) == 200, "");
#define s_1411fa110_0 class_1465c7110

struct class_1465c7110;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1411f9740_37;
struct s_1404e0980_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1411f9d80(struct s_1411f9d80_0 *a1, float a2);
int32_t sub_1411f9da0(uint32_t a1);
void *sub_1411f9e00(void *a1);
int8_t sub_1411f9e80(uint32_t a1);
int32_t sub_1411f9eb0(struct s_1411f9eb0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint64_t a5);
int8_t sub_1411fa0e0(struct s_1411fa0e0_0 *a1);

#ifdef __cplusplus
}
#endif
