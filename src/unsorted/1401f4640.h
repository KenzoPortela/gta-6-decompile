#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401f4640_33 s_1401f4640_32
#define s_1401f4770_33 s_140075480_35
#define s_1401f48c0_32 s_140001550_32
#define s_1401f48c0_33 s_140003a10_33
#define s_1401f48c0_34 s_140046740_34
#define s_1401f48c0_39 s_1401f48c0_37
#define s_1401f4ea0_0 s_14001b020_1
#define s_1401f4ec0_0 s_140050480_35
#define s_1401f4ec0_1 s_140060340_1
#define s_1401f50b0_33 s_140075480_35
#define s_1401f50b0_35 s_140075480_35
#define s_1401f50b0_37 s_1400aee10_36
#define s_1401f50b0_38 s_140060340_1
#define s_1401f50b0_39 s_140014c20_0
#define s_1401f50b0_42 s_1401f50b0_41
#define s_1401f59c0_1 s_1401f5930_0
#define s_1401f59c0_33 s_140014c60_34

struct s_1401f4640_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f4640_32) == 30, "");
struct s_1401f4770_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f4770_32) == 8, "");
struct s_1401f4820_0 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f4820_0) == 40, "");
struct s_1401f4820_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f4820_1) == 60, "");
struct s_1401f48c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[48];
            uint32_t f0x58_32;
            uint64_t f0x5c_64;
            uint32_t f0x64_32;
            uint8_t _pad_0x68[4];
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[60];
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            uint32_t f0xb8_32;
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            uint8_t _pad_0xc4[12];
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint64_t f0x120_64;
            uint8_t _pad_0x128[8];
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint8_t _pad_0x148[44];
            uint8_t f0x174_8;
            uint8_t _pad_0x175[3];
            uint32_t f0x178_32;
            uint32_t f0x17c_32;
            uint64_t f0x180_64;
            uint64_t f0x188_64;
            uint64_t f0x190_64;
            uint64_t f0x198_64;
            uint64_t f0x1a0_64;
            uint64_t f0x1a8_64;
            uint64_t f0x1b0_64;
            uint64_t f0x1b8_64;
            uint64_t f0x1c0_64;
            uint64_t f0x1c8_64;
            uint64_t f0x1d0_64;
            uint64_t f0x1d8_64;
            uint16_t f0x1e0_16;
            uint8_t _pad_0x1e2[14];
            uint32_t f0x1f0_32;
            uint32_t f0x1f4_32;
            uint8_t f0x1f8_8;
            uint8_t f0x1f9_8;
            uint8_t f0x1fa_8;
            uint8_t f0x1fb_8;
            uint64_t f0x1fc_64;
            uint32_t f0x204_32;
            uint64_t f0x208_64;
            uint64_t f0x210_64;
            uint32_t f0x218_32;
            uint32_t f0x21c_32;
            uint8_t _pad_0x220[8];
            uint64_t f0x228_64;
            uint32_t f0x230_32;
            uint32_t f0x234_32;
            uint32_t f0x238_32;
            uint8_t _pad_0x23c[4];
            uint64_t f0x240_64;
            uint8_t _pad_0x248[92];
            uint32_t f0x2a4_32;
            uint8_t _pad_0x2a8[92];
            uint32_t f0x304_32;
            uint64_t f0x308_64;
            uint32_t f0x310_32;
            uint8_t _pad_0x314[36];
            union { uint32_t f0x338_32; float f0x338_f32; };
            uint8_t _pad_0x33c[40];
            uint32_t f0x364_32;
            uint8_t _pad_0x368[92];
            uint32_t f0x3c4_32;
            uint8_t _pad_0x3c8[92];
            uint32_t f0x424_32;
            uint8_t _pad_0x428[8];
            uint64_t f0x430_64;
            uint8_t _pad_0x438[6400];
            uint64_t f0x1d38_64;
            uint8_t _pad_0x1d40[6400];
            uint32_t f0x3640_32;
            uint32_t f0x3644_32;
            uint8_t _pad_0x3648[8456];
            uint32_t f0x5750_32;
            uint32_t f0x5754_32;
            uint8_t _pad_0x5758[6408];
            uint32_t f0x7060_32;
            uint32_t f0x7064_32;
            uint8_t _pad_0x7068[4368];
            uint32_t f0x8178_32;
            uint8_t _pad_0x817c[2];
            uint8_t f0x817e_8;
            uint8_t f0x817f_8;
            uint32_t f0x8180_32;
            uint32_t f0x8184_32;
            uint32_t f0x8188_32;
            uint32_t f0x818c_32;
            uint64_t f0x8190_64;
            uint8_t f0x8198_8;
            uint8_t _pad_0x8199[3];
            union { uint32_t f0x819c_32; float f0x819c_f32; };
            union { uint32_t f0x81a0_32; float f0x81a0_f32; };
            uint32_t f0x81a4_32;
            uint64_t f0x81a8_64;
            uint64_t f0x81b0_64;
            uint32_t f0x81b8_32;
            union { uint32_t f0x81bc_32; float f0x81bc_f32; };
            uint32_t f0x81c0_32;
            uint32_t f0x81c4_32;
            uint8_t _pad_0x81c8[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[1044];
            uint32_t f0x434_32;
            uint8_t _pad1_0x438[6404];
            uint32_t f0x1d3c_32;
            uint8_t _pad1_0x1d40[6400];
            uint64_t f0x3640_64;
            uint8_t _pad1_0x3648[8456];
            uint64_t f0x5750_64;
            uint8_t _pad1_0x5758[6408];
            uint64_t f0x7060_64;
            uint8_t _pad1_0x7068[4369];
            uint8_t f0x8179_8;
            uint8_t f0x817a_8;
            uint8_t f0x817b_8;
            uint8_t _pad1_0x817c[32];
            uint64_t f0x819c_64;
            uint8_t _pad1_0x81a4[32];
            uint64_t f0x81c4_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[33147];
            uint32_t f0x817b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f48c0_0) == 33228, "");
struct s_1401f48c0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[52];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f48c0_35) == 120, "");
struct s_1401f48c0_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f48c0_37) == 24, "");
struct s_1401f4ec0_3 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f4ec0_3) == 12, "");
struct s_1401f50b0_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f50b0_32) == 8, "");
struct s_1401f50b0_34 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f50b0_34) == 8, "");
struct s_1401f50b0_36 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint64_t f0x6c_64;
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint64_t f0x94_64;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint64_t f0xd4_64;
    uint32_t f0xdc_32;
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint64_t f0xec_64;
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint32_t f0xfc_32;
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint64_t f0x104_64;
    uint64_t f0x10c_64;
    union { uint32_t f0x114_32; float f0x114_f32; };
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[112];
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[16];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[39];
    uint8_t f0x1e7_8;
    uint8_t _pad_0x1e8[112];
    uint64_t f0x258_64;
    uint64_t f0x260_64;
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[16];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[39];
    uint8_t f0x2a7_8;
    uint8_t _pad_0x2a8[284];
    uint32_t f0x3c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f50b0_36) == 968, "");
struct s_1401f50b0_40 {
    uint8_t _pad_0x0[505];
    uint8_t f0x1f9_8;
    uint8_t _pad_0x1fa[32674];
    union { uint32_t f0x819c_32; float f0x819c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f50b0_40) == 33184, "");
struct s_1401f50b0_41 {
    uint8_t _pad_0x0[33180];
    uint32_t f0x819c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f50b0_41) == 33184, "");
struct s_1401f5930_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[64];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f5930_0) == 144, "");
struct s_1401f5930_1 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[12];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f5930_1) == 48, "");
struct s_1401f59c0_0 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[23];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f59c0_0) == 216, "");
struct s_1401f59c0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f59c0_32) == 48, "");
#define s_1401f48c0_36 class_1461e0350
#define s_1401f48c0_38 class_1461e0350
#define s_1401f48c0_40 class_1461e0350

struct s_1401f4820_0;
struct s_1401f4820_1;
struct s_1401f48c0_0;
struct s_14001b020_1;
struct s_140050480_35;
struct s_140060340_1;
struct s_1401f4ec0_3;
struct s_1401f5930_0;
struct s_1401f5930_1;
struct s_1401f59c0_0;
struct s_1401f5930_0;

extern uint8_t g_1485624a0[];
extern uint32_t g_1485624a8;
extern uint32_t g_14999f0c0;
extern uint32_t g_1499aa7b8;
extern uint32_t g_1499aa7bc;
extern uint32_t g_1499aa7c0;
extern uint32_t g_1499aa7c4;
extern uint32_t g_1499aa7c8;
extern uint32_t g_149e74d90;
extern uint8_t g_149feffb0[];
extern uint8_t g_149feffb2;
extern v128_t g_149feffc0;
extern uint32_t g_149feffcc;
extern uint8_t g_149feffd4[];
extern uint32_t g_149feffdc;
extern v128_t g_149fefff0;
extern uint32_t g_149ff0000;
extern uint8_t g_149ff0004[];
extern uint8_t g_149ff0005;
extern uint8_t g_149ff0006;
extern uint8_t g_149ff0008[];
extern uint32_t g_149ff000c;
extern uint32_t g_149ff0010;
extern uint64_t g_149ff0014;
extern uint32_t g_149ff001c;
extern uint64_t g_149ff0020;
extern uint8_t g_149ff0028[];
extern uint32_t g_149ff002c;
extern uint32_t g_149ff0030;
extern uint32_t g_149ff0034;
extern uint32_t g_149ff0038;
extern uint8_t g_149ff0040[];
extern uint8_t g_149ff0050[];
extern uint32_t g_149ff0058;
extern uint8_t g_149ff0060[];
extern uint8_t g_149ff0070[];
extern uint32_t g_149ff009c;
extern uint64_t g_149ff00a0;
extern uint64_t g_149ff00a8;
extern uint32_t g_149ff00cc;
extern uint64_t g_149ff00d0;
extern uint8_t g_149ff00ea;
extern uint32_t g_149ff00ec;
extern uint32_t g_149ff0114;
extern uint8_t g_149ff02e9;
extern uint8_t g_149ff0338[];
extern uint8_t g_149ff0358[];
extern uint8_t g_149ff0378[];
extern v256_t g_149ff03f8;
extern v256_t g_149ff0418;
extern v256_t g_149ff0438;
extern uint8_t g_149ff82d0;
extern uint8_t g_149ff82d4[];
extern uint32_t g_149ff82d8;
extern uint8_t g_149ff82dc[];
extern uint64_t g_149ff82e0;
extern uint64_t g_149ff82e8;
extern uint64_t g_149ff82f0;
extern uint32_t g_149ff82f8;
extern uint64_t g_149ff82fc;
extern uint32_t g_149ff8304;
extern uint64_t g_149ff8308;
extern uint32_t g_149ff8310;
extern uint64_t g_149ff8314;
extern uint8_t g_149ff831c[];
extern uint8_t g_14a01ad40[];
extern uint8_t g_14a01ad41;
extern uint8_t g_14a01ad48[];
extern v128_t g_14a01ad4c;
extern uint8_t g_14a01ad60[];
extern uint64_t g_14a01ad68;
extern v128_t g_14a01ada8;
extern v256_t g_14a01ae9c;
extern v256_t g_14a01aebc;
extern v256_t g_14a01aedc;
extern v256_t g_14a01af5c;
extern v256_t g_14a01af7c;
extern v256_t g_14a01af9c;
extern uint64_t g_14a01afc0;
extern uint32_t g_14abce29c;
extern uint64_t g_14abce2a8;

void sub_1401f4640(void);
void sub_1401f4770(void);
uint128_t sub_1401f4820(struct s_1401f4820_0 *a1, struct s_1401f4820_1 *a2);
void sub_1401f48c0(struct s_1401f48c0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4);
uint64_t sub_1401f4e60(uint32_t a1);
int8_t sub_1401f4e70(void);
void sub_1401f4ea0(struct s_1401f4ea0_0 *a1);
int8_t sub_1401f4ec0(struct s_1401f4ec0_0 *a1, struct s_1401f4ec0_1 *a2, void *a3, struct s_1401f4ec0_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint32_t a9);
void sub_1401f50b0(void);
uint128_t sub_1401f5930(struct s_1401f5930_0 *a1, struct s_1401f5930_1 *a2);
uint64_t sub_1401f59c0(struct s_1401f59c0_0 *a1, struct s_1401f59c0_1 *a2);

#ifdef __cplusplus
}
#endif
