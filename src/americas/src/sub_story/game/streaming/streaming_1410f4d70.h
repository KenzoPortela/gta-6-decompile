#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410f5820_0 s_1403c2530_0
#define s_1410f4d70_0 s_1404cd4d0_32
#define s_1410f5110_0 s_1404cd4d0_32
#define s_1410f4d70_32 s_140001550_33
#define s_1410f4d70_33 s_140001550_33
#define s_1410f4d70_34 s_140005030_32
#define s_1410f5110_1 s_1410f4d70_34
#define s_1410f4d70_35 s_140005030_32
#define s_1410f4d70_36 s_1401cb630_33
#define s_1410f4d70_37 s_1401cb630_33
#define s_1410f4d70_38 s_1401cb630_33
#define s_1410f4d70_39 s_1401cb630_33
#define s_1410f5110_33 s_140006c10_32
#define s_1410f5470_3 s_140450750_35
#define s_1410f5470_35 s_140001440_34
#define s_1410f5c20_0 s_14055a920_0
#define s_1410f5c40_32 s_14004d0b0_0

struct s_1410f5110_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f5110_32) == 16, "");
struct s_1410f5470_33 {
    uint8_t _pad_0x0[13];
    union { uint32_t f0xd_32; float f0xd_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f5470_33) == 17, "");
struct s_1410f57c0_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[64];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[64];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[64];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[64];
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[64];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[64];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[64];
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[44];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[66];
    uint16_t f0x33a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f57c0_0) == 828, "");
struct s_1410f5820_1 {
    uint8_t _pad_0x0[5];
    uint16_t f0x5_16;
    uint8_t _pad_0x7[2];
    uint32_t f0x9_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f5820_1) == 13, "");
struct s_1410f5a70_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[60];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[60];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[60];
    uint64_t f0x158_64;
    uint32_t f0x160_32;
    uint8_t _pad_0x164[60];
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[60];
    uint64_t f0x1e8_64;
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[60];
    uint64_t f0x230_64;
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[60];
    uint64_t f0x278_64;
    uint32_t f0x280_32;
    uint8_t _pad_0x284[60];
    uint64_t f0x2c0_64;
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[40];
    uint64_t f0x2f4_64;
    uint32_t f0x2fc_32;
    uint64_t f0x300_64;
    uint64_t f0x308_64;
    uint8_t _pad_0x310[4];
    uint32_t f0x314_32;
    uint64_t f0x318_64;
    uint8_t _pad_0x320[26];
    uint16_t f0x33a_16;
    uint8_t f0x33c_8;
    uint16_t f0x33d_16;
    uint8_t f0x33f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f5a70_0) == 832, "");
#define s_1410f5470_32 class_146628a10
#define s_1410f5470_34 class_146628a10

struct s_1404cd4d0_32;
struct s_1404cd4d0_32;
struct s_140005030_32;
struct s_140450750_35;
struct s_1410f57c0_0;
struct s_1403c2530_0;
struct s_1410f5820_1;
struct s_1410f5a70_0;
struct s_14055a920_0;

extern uint64_t g_149e582d0;

int32_t sub_1410f4d70(struct s_1410f4d70_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int32_t sub_1410f50f0(uint32_t a1, uint32_t a2, uint8_t a3);
int32_t sub_1410f5110(struct s_1410f5110_0 *a1, struct s_1410f5110_1 *a2, uint32_t a3, uint32_t a4);
void sub_1410f5470(uint32_t a1, uint64_t a2, void *a3, struct s_1410f5470_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7);
void sub_1410f57c0(struct s_1410f57c0_0 *a1);
void sub_1410f5820(struct s_1410f5820_0 *a1, struct s_1410f5820_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6);
struct s_1410f5a70_0 *sub_1410f5a70(struct s_1410f5a70_0 *a1);
void sub_1410f5c20(struct s_1410f5c20_0 *a1);
void sub_1410f5c40(uint32_t a1);

#ifdef __cplusplus
}
#endif
