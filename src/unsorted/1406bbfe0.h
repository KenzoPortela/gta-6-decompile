#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406bbfe0_33 s_140083200_33

struct s_1406bbfe0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t f0x22_8;
            uint8_t f0x23_8;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t _pad_0x26[1];
            uint8_t f0x27_8;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[4];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[24];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint8_t _pad_0x80[48];
            uint64_t f0xb0_64;
            uint8_t f0xb8_8;
            uint8_t f0xb9_8;
            uint8_t _pad_0xba[2];
            uint32_t f0xbc_32;
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[15];
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[8];
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[4];
            uint64_t f0xe8_64;
            uint8_t _pad_0xf0[64];
            uint64_t f0x130_64;
            uint8_t f0x138_8;
            uint8_t f0x139_8;
            uint8_t _pad_0x13a[2];
            uint32_t f0x13c_32;
            uint32_t f0x140_32;
            uint8_t _pad_0x144[28];
            uint32_t f0x160_32;
            uint8_t _pad_0x164[4];
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint8_t _pad_0x170[8];
            uint64_t f0x178_64;
            uint8_t _pad_0x180[36];
            uint32_t f0x1a4_32;
            uint8_t _pad_0x1a8[8];
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[60];
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[28];
            union { uint32_t f0x210_32; float f0x210_f32; };
            uint32_t f0x214_32;
            uint32_t f0x218_32;
            union { uint32_t f0x21c_32; float f0x21c_f32; };
            uint32_t f0x220_32;
            uint32_t f0x224_32;
            uint32_t f0x228_32;
            uint16_t f0x22c_16;
            uint8_t _pad_0x22e[2];
            uint32_t f0x230_32;
            uint32_t f0x234_32;
            uint32_t f0x238_32;
            uint32_t f0x23c_32;
            uint32_t f0x240_32;
            uint32_t f0x244_32;
            uint32_t f0x248_32;
            uint32_t f0x24c_32;
            uint8_t _pad_0x250[72];
            uint64_t f0x298_64;
            uint8_t _pad_0x2a0[8];
            uint32_t f0x2a8_32;
            uint8_t _pad_0x2ac[8];
            union { uint32_t f0x2b4_32; float f0x2b4_f32; };
            union { uint32_t f0x2b8_32; float f0x2b8_f32; };
            union { uint32_t f0x2bc_32; float f0x2bc_f32; };
            uint32_t f0x2c0_32;
            uint32_t f0x2c4_32;
            uint8_t f0x2c8_8;
            uint8_t _pad_0x2c9[3];
            union { uint32_t f0x2cc_32; float f0x2cc_f32; };
            uint8_t _pad_0x2d0[49];
            uint8_t f0x301_8;
            uint8_t f0x302_8;
            uint8_t f0x303_8;
            uint8_t f0x304_8;
            uint8_t f0x305_8;
            uint8_t _pad_0x306[3];
            uint8_t f0x309_8;
            uint8_t _pad_0x30a[1];
            uint8_t f0x30b_8;
            uint8_t f0x30c_8;
            uint8_t f0x30d_8;
            uint8_t f0x30e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[536];
            uint64_t f0x23c_64;
            uint8_t _pad1_0x244[197];
            uint16_t f0x309_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bbfe0_0) == 783, "");
struct s_1406bbfe0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bbfe0_32) == 24, "");

struct s_1406bbfe0_0;

void sub_1406bbfe0(struct s_1406bbfe0_0 *a1);

#ifdef __cplusplus
}
#endif
