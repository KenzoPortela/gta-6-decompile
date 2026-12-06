#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aa1350_32 s_1400016d0_33
#define s_140aa15a0_32 s_1400016d0_33
#define s_140aa1640_1 s_1400016d0_33
#define s_140aa16a0_32 s_1400016d0_33
#define s_140aa1d80_32 s_1400016d0_33
#define s_140aa2790_32 s_1400016d0_33
#define s_140aa1350_33 s_140096f50_135
#define s_140aa1350_34 s_140127da0_36
#define s_140aa1350_35 s_1400019e0_34
#define s_140aa1d80_0 s_140aa1510_0
#define s_140aa2790_0 s_140aa1510_0
#define s_140aa1550_32 s_14034b9a0_32
#define s_140aa1640_33 s_140040480_0
#define s_140aa1750_33 s_140003340_34
#define s_140aa1750_35 s_140014c20_0
#define s_140aa1750_37 s_140002320_36
#define s_140aa1b70_0 s_1405bccf0_39
#define s_140aa1b70_32 s_140006c10_32
#define s_140aa1b70_33 s_1400d5340_47
#define s_140aa1b70_34 s_140006c10_32
#define s_140aa1b70_35 s_1405bb980_34
#define s_140aa1c00_32 s_1400b34d0_34
#define s_140aa2900_0 s_140007b80_0

struct s_140aa1510_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t f0x1c_8;
            uint8_t f0x1d_8;
            uint8_t f0x1e_8;
            uint8_t f0x1f_8;
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t f0x22_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[29];
            uint16_t f0x1d_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa1510_0) == 35, "");
struct s_140aa1530_0 {
    uint8_t _pad_0x0[1816];
    uint32_t f0x718_32;
    uint8_t _pad_0x71c[2144];
    uint32_t f0xf7c_32;
    uint8_t _pad_0xf80[296];
    uint32_t f0x10a8_32;
    uint8_t _pad_0x10ac[4264];
    uint8_t f0x2154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa1530_0) == 8533, "");
struct s_140aa15f0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[3228];
    uint32_t f0xcb0_32;
    uint32_t f0xcb4_32;
    uint8_t _pad_0xcb8[8];
    uint32_t f0xcc0_32;
    uint8_t _pad_0xcc4[12];
    uint64_t f0xcd0_64;
    uint64_t f0xcd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa15f0_0) == 3296, "");
struct s_140aa1640_32 {
    uint8_t _pad_0x0[5628];
    uint32_t f0x15fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa1640_32) == 5632, "");
struct s_140aa1750_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[64];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[76];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[14];
            uint8_t f0xca_8;
            uint8_t _pad_0xcb[5];
            uint32_t f0xd0_32;
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            uint8_t _pad_0xd8[48];
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[96];
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[20];
            uint32_t f0x190_32;
            uint8_t _pad_0x194[92];
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[12];
            uint64_t f0x200_64;
            uint8_t _pad_0x208[8];
            uint32_t f0x210_32;
            uint32_t f0x214_32;
            uint8_t _pad_0x218[24];
            uint8_t f0x230_8;
            uint8_t _pad_0x231[15];
            uint32_t f0x240_32;
            uint8_t _pad_0x244[4];
            uint32_t f0x248_32;
            uint8_t _pad_0x24c[24];
            union { uint32_t f0x264_32; float f0x264_f32; };
            uint8_t _pad_0x268[5];
            uint64_t f0x26d_64;
            uint8_t _pad_0x275[3];
            uint8_t f0x278_8;
            uint8_t _pad_0x279[3];
            uint8_t f0x27c_8;
            uint8_t _pad_0x27d[3];
            uint32_t f0x280_32;
            union { uint32_t f0x284_32; float f0x284_f32; };
            union { uint32_t f0x288_32; float f0x288_f32; };
            uint32_t f0x28c_32;
            uint8_t f0x290_8;
            uint8_t _pad_0x291[3];
            uint8_t f0x294_8;
            uint8_t _pad_0x295[3];
            uint8_t f0x298_8;
            uint8_t _pad_0x299[3];
            uint32_t f0x29c_32;
            uint8_t f0x2a0_8;
            uint8_t _pad_0x2a1[15];
            union { uint32_t f0x2b0_32; float f0x2b0_f32; };
            uint32_t f0x2b4_32;
            uint32_t f0x2b8_32;
            uint8_t f0x2bc_8;
            uint8_t _pad_0x2bd[3];
            uint8_t f0x2c0_8;
            uint8_t _pad_0x2c1[3];
            uint8_t f0x2c4_8;
            uint8_t _pad_0x2c5[19];
            uint8_t f0x2d8_8;
            uint8_t _pad_0x2d9[23];
            uint8_t f0x2f0_8;
            uint8_t _pad_0x2f1[23];
            uint8_t f0x308_8;
            uint8_t _pad_0x309[23];
            uint8_t f0x320_8;
            uint8_t _pad_0x321[15];
            uint8_t f0x330_8;
            uint8_t _pad_0x331[7];
            uint64_t f0x338_64;
            uint8_t _pad_0x340[8];
            uint64_t f0x348_64;
            uint32_t f0x350_32;
            uint8_t _pad_0x354[4];
            uint32_t f0x358_32;
            uint8_t _pad_0x35c[4];
            uint32_t f0x360_32;
            uint8_t _pad_0x364[4];
            uint32_t f0x368_32;
            uint8_t _pad_0x36c[4];
            uint8_t f0x370_8;
            uint8_t _pad_0x371[15];
            uint8_t f0x380_8;
            uint8_t _pad_0x381[15];
            uint64_t f0x390_64;
            uint8_t _pad_0x398[32];
            uint32_t f0x3b8_32;
            uint64_t f0x3bc_64;
            uint64_t f0x3c4_64;
            uint8_t f0x3cc_8;
            uint8_t _pad_0x3cd[75];
            union { uint32_t f0x418_32; float f0x418_f32; };
            uint8_t _pad_0x41c[12];
            union { uint32_t f0x428_32; float f0x428_f32; };
            union { uint32_t f0x42c_32; float f0x42c_f32; };
            uint8_t _pad_0x430[24];
            uint32_t f0x448_32;
            uint32_t f0x44c_32;
            uint8_t f0x450_8;
            uint8_t f0x451_8;
            uint8_t _pad_0x452[2];
            uint32_t f0x454_32;
            uint32_t f0x458_32;
            uint8_t f0x45c_8;
            uint8_t f0x45d_8;
            uint8_t _pad_0x45e[38];
            uint8_t f0x484_8;
            uint8_t _pad_0x485[3];
            uint32_t f0x488_32;
            uint8_t _pad_0x48c[4];
            uint32_t f0x490_32;
            uint8_t _pad_0x494[8];
            uint64_t f0x49c_64;
            uint64_t f0x4a4_64;
            uint8_t _pad_0x4ac[20];
            uint32_t f0x4c0_32;
            uint8_t _pad_0x4c4[20];
            uint32_t f0x4d8_32;
            uint8_t _pad_0x4dc[20];
            uint32_t f0x4f0_32;
            uint8_t _pad_0x4f4[44];
            uint32_t f0x520_32;
            uint8_t _pad_0x524[20];
            uint8_t f0x538_8;
            uint8_t _pad_0x539[23];
            uint32_t f0x550_32;
            uint8_t _pad_0x554[4];
            union { uint32_t f0x558_32; float f0x558_f32; };
            union { uint32_t f0x55c_32; float f0x55c_f32; };
            union { uint32_t f0x560_32; float f0x560_f32; };
            union { uint32_t f0x564_32; float f0x564_f32; };
            uint8_t _pad_0x568[12];
            union { uint32_t f0x574_32; float f0x574_f32; };
            uint8_t f0x578_8;
            uint8_t _pad_0x579[3];
            uint32_t f0x57c_32;
            uint32_t f0x580_32;
            uint8_t _pad_0x584[88];
            uint32_t f0x5dc_32;
            uint8_t _pad_0x5e0[4];
            uint8_t f0x5e4_8;
            uint8_t f0x5e5_8;
            uint8_t f0x5e6_8;
            uint8_t f0x5e7_8;
            uint8_t _pad_0x5e8[11];
            uint8_t f0x5f3_8;
            uint8_t _pad_0x5f4[4];
            uint32_t f0x5f8_32;
            uint8_t _pad_0x5fc[2];
            uint8_t f0x5fe_8;
            uint8_t _pad_0x5ff[5];
            uint8_t f0x604_8;
            uint8_t f0x605_8;
            uint8_t _pad_0x606[1];
            uint8_t f0x607_8;
            uint8_t f0x608_8;
            uint8_t f0x609_8;
            uint8_t _pad_0x60a[3];
            uint8_t f0x60d_8;
            uint8_t _pad_0x60e[1];
            uint8_t f0x60f_8;
            uint8_t _pad_0x610[48];
            uint32_t f0x640_32;
            uint8_t _pad_0x644[52];
            uint8_t f0x678_8;
            uint8_t f0x679_8;
            uint8_t f0x67a_8;
            uint8_t f0x67b_8;
            uint32_t f0x67c_32;
            uint32_t f0x680_32;
            uint8_t _pad_0x684[76];
            uint16_t f0x6d0_16;
            uint8_t _pad_0x6d2[2];
            uint32_t f0x6d4_32;
            uint8_t _pad_0x6d8[20];
            uint32_t f0x6ec_32;
            uint8_t _pad_0x6f0[4];
            union { uint32_t f0x6f4_32; float f0x6f4_f32; };
            uint8_t _pad_0x6f8[2];
            uint8_t f0x6fa_8;
            uint8_t _pad_0x6fb[1];
            uint32_t f0x6fc_32;
            uint32_t f0x700_32;
            uint32_t f0x704_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[560];
            uint32_t f0x230_32;
            uint8_t _pad1_0x234[60];
            union { uint32_t f0x270_32; float f0x270_f32; };
            uint8_t f0x274_8;
            uint8_t _pad1_0x275[3];
            uint32_t f0x278_32;
            uint32_t f0x27c_32;
            uint8_t _pad1_0x280[4];
            uint64_t f0x284_64;
            uint8_t _pad1_0x28c[4];
            uint32_t f0x290_32;
            uint8_t _pad1_0x294[4];
            uint32_t f0x298_32;
            uint8_t _pad1_0x29c[40];
            uint32_t f0x2c4_32;
            uint8_t _pad1_0x2c8[116];
            uint8_t f0x33c_8;
            uint8_t f0x33d_8;
            uint8_t _pad1_0x33e[566];
            uint64_t f0x574_64;
            uint8_t _pad1_0x57c[104];
            uint32_t f0x5e4_32;
            uint8_t _pad1_0x5e8[19];
            uint8_t f0x5fb_8;
            uint8_t _pad1_0x5fc[125];
            uint16_t f0x679_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[632];
            uint64_t f0x278_64;
            uint8_t _pad2_0x280[16];
            uint64_t f0x290_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa1750_0) == 1800, "");
struct s_140aa1750_34 {
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa1750_34) == 712, "");
struct s_140aa1c00_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[692];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa1c00_33) == 712, "");
#define s_140aa1750_32 class_1462e6510
#define s_140aa1c00_0 class_1462e6510
#define s_140aa1750_36 class_1464029b0
#define s_140aa15a0_0 class_14640f810
#define s_140aa16a0_0 class_14640f810

struct class_14640f810;
struct s_140aa1510_0;
struct s_140aa1530_0;
struct s_140aa15f0_0;
struct s_1400016d0_33;
struct s_1405bccf0_39;
#define s_140aa1c00_0 class_1462e6510
struct class_1462e6510;
struct s_140aa1510_0;
struct s_140aa1510_0;
struct s_140007b80_0;

extern uint32_t g_1487651e0;
extern uint32_t g_148765208;
extern uint32_t g_14876522c;

void sub_140aa1510(struct s_140aa1510_0 *a1);
void sub_140aa1530(struct s_140aa1530_0 *a1, uint8_t a2);
void *sub_140aa1550(uint32_t a1);
void sub_140aa15a0(struct class_14640f810 *a1);
int32_t sub_140aa15f0(struct s_140aa15f0_0 *a1);
void sub_140aa1640(void *a1, struct s_140aa1640_1 *a2);
void sub_140aa16a0(struct class_14640f810 *a1);
void sub_140aa1750(struct class_14640f810 *a1);
uint64_t sub_140aa1b50(uint32_t a1);
int8_t sub_140aa1b70(struct s_140aa1b70_0 *a1, uint32_t a2);
int8_t sub_140aa1c00(struct s_140aa1c00_0 *a1, void *a2);
uint128_t sub_140aa1c80(void *a1, void *a2);
void sub_140aa1d80(struct s_140aa1d80_0 *a1);
void sub_140aa2790(struct s_140aa2790_0 *a1);
struct s_140aa2900_0 *sub_140aa2900(struct s_140aa2900_0 *a1, float a2, float a3, float a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
