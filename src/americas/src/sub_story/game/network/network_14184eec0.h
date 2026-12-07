#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14184f100_0 s_14023cbc0_0
#define s_14184fc00_1 s_14023cbc0_0
#define s_14184ffc0_32 s_1402ef0e0_0
#define s_1418500a0_0 s_1402ef0e0_0
#define s_14184ffc0_0 s_140320330_0
#define s_14184eec0_35 s_140001440_34
#define s_14184f7c0_32 s_140004850_16
#define s_14184fa20_0 s_1400155c0_1
#define s_14184fe30_32 s_14184fe30_16
#define s_141850290_32 s_140001140_32
#define s_1418502d0_0 s_14003d350_38
#define s_1418502d0_32 s_1400019e0_34
#define s_1418502d0_33 s_14000b5b0_33

struct s_14184eec0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184eec0_32) == 96, "");
struct s_14184eec0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[21];
    uint8_t f0x45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184eec0_33) == 70, "");
struct s_14184fc00_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[267];
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint8_t _pad_0x150[8];
            uint16_t f0x158_16;
            uint8_t f0x15a_8;
            uint8_t _pad_0x15b[5];
            uint64_t f0x160_64;
            uint8_t f0x168_8;
            uint8_t _pad_0x169[3];
            uint32_t f0x16c_32;
            uint32_t f0x170_32;
            uint8_t _pad_0x174[8];
            uint8_t f0x17c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
            uint8_t _pad1_0x2c[4];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[272];
            uint64_t f0x148_64;
            uint8_t _pad1_0x150[9];
            uint8_t f0x159_8;
            uint8_t _pad1_0x15a[18];
            uint64_t f0x16c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184fc00_0) == 381, "");
struct s_14184fe30_16 {
    uint8_t _pad_0x0[1296];
    uint8_t f0x510_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184fe30_16) == 1297, "");
struct s_14184ff20_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[37];
    uint8_t f0x75_8;
    uint8_t f0x76_8;
    uint8_t f0x77_8;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ff20_32) == 121, "");
struct s_1418501e0_1 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418501e0_1) == 49, "");
struct s_141850650_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141850650_32) == 49, "");
#define s_14184eec0_34 class_1466857a0
#define s_14184f7c0_0 class_146704bb0

struct class_146704bb0;
struct s_14023cbc0_0;
struct s_1400155c0_1;
struct s_14184fc00_0;
struct s_14023cbc0_0;
struct s_140320330_0;
struct s_1402ef0e0_0;
struct s_1418501e0_1;
struct s_14003d350_38;

extern uint8_t g_146dd5b90[];
extern uint32_t g_146dd5b94;
extern uint32_t g_146dd5b98;
extern uint32_t g_146dd5b9c;
extern uint32_t g_146dd5ba0;
extern uint32_t g_146dd5ba4;
extern uint32_t g_146dd5ba8;
extern uint32_t g_146dd5bac;
extern uint8_t g_147662794[];
extern uint8_t g_1476627e6[];
extern uint64_t g_149165a30;
extern uint8_t g_149165a50[];
extern uint32_t g_149165a54;
extern uint64_t g_149165a58;
extern uint8_t g_149165a60[];
extern uint64_t g_149165a68;
extern uint8_t g_149165aa0[];
extern uint64_t g_149165aa8;
extern uint8_t g_149187420[];
extern uint8_t g_14ab41fa0[];
extern uint64_t g_14ab41fa8;
extern uint64_t g_14ab41fb0;
extern uint8_t g_14ab42198[];
extern uint8_t g_14ab421b0[];
extern uint8_t g_14ab421b4[];
extern uint8_t g_14ab421b8[];
extern uint8_t g_14ab421bc[];
extern uint8_t g_14ab421c0[];
extern uint8_t g_14ab421c4[];
extern uint8_t g_14ab421d4[];
extern uint8_t g_14ab421d8[];
extern uint8_t g_14ab421dc[];
extern uint8_t g_14ab421e0[];
extern uint8_t g_14ab421e4[];
extern uint8_t g_14ab421e8[];
extern uint8_t g_14ab42228[];
extern uint8_t g_14ab42238[];
extern uint8_t g_14ab422e0[];
extern uint8_t g_14ab422e4[];
extern uint8_t g_14ab422e8[];
extern uint8_t g_14ab422ec[];
extern uint8_t g_14ab422f0[];
extern uint8_t g_14ab422f1[];
extern uint8_t g_14ab422f8[];
extern uint8_t g_14ab42304[];
extern uint8_t g_14ab42308[];

void sub_14184f100(struct s_14184f100_0 *a1, struct class_146704bb0 *a2);
int32_t sub_14184f740(uint32_t a1);
int32_t sub_14184f750(uint32_t a1);
int32_t sub_14184f840(uint32_t a1);
void sub_14184fa20(struct s_14184fa20_0 *a1, void *a2);
int32_t sub_14184fc00(struct s_14184fc00_0 *a1, struct s_14184fc00_1 *a2);
void sub_14184fe30(uint32_t a1, uint8_t a2);
int32_t sub_14184fe50(struct class_146704bb0 *a1);
int32_t sub_14184ff20(uint32_t a1);
struct s_14184ffc0_0 *sub_14184ff80(uint32_t a1, uint128_t a2);
uint64_t sub_14184ffc0(struct s_14184ffc0_0 *a1, uint128_t a2);
float sub_1418500a0(struct s_1418500a0_0 *a1, float a2);
int32_t sub_141850110(uint32_t a1);
void sub_1418501e0(void *a1, struct s_1418501e0_1 *a2);
int8_t sub_141850290(uint32_t a1, void *a2);
int32_t sub_1418502d0(struct s_1418502d0_0 *a1, uint32_t a2);
void sub_141850650(uint32_t a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
