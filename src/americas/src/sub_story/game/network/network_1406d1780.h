#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406d1780_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[1];
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[50];
            uint16_t f0x4c_16;
            uint8_t _pad_0x4e[2];
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint32_t f0x4c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1780_2) == 88, "");
struct s_1406d1780_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[104];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint64_t f0xc8_64;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint64_t f0xd8_64;
            uint8_t f0xe0_8;
            uint8_t _pad_0xe1[7];
            uint64_t f0xe8_64;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint8_t _pad_0xf8[8];
            uint16_t f0x100_16;
            uint8_t _pad_0x102[30];
            union { uint32_t f0x120_32; float f0x120_f32; };
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[4];
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            union { uint32_t f0x158_32; float f0x158_f32; };
            union { uint32_t f0x15c_32; float f0x15c_f32; };
            union { uint32_t f0x160_32; float f0x160_f32; };
            union { uint32_t f0x164_32; float f0x164_f32; };
            uint32_t f0x168_32;
            union { uint32_t f0x16c_32; float f0x16c_f32; };
            union { uint32_t f0x170_32; float f0x170_f32; };
            union { uint32_t f0x174_32; float f0x174_f32; };
            union { uint32_t f0x178_32; float f0x178_f32; };
            union { uint32_t f0x17c_32; float f0x17c_f32; };
            uint32_t f0x180_32;
            uint32_t f0x184_32;
            uint32_t f0x188_32;
            uint32_t f0x18c_32;
            uint8_t f0x190_8;
            uint8_t f0x191_8;
            uint8_t f0x192_8;
            uint8_t f0x193_8;
            uint16_t f0x194_16;
            uint16_t f0x196_16;
            uint8_t f0x198_8;
            uint8_t f0x199_8;
            uint8_t f0x19a_8;
            uint8_t f0x19b_8;
            uint8_t f0x19c_8;
            uint8_t _pad_0x19d[3];
            uint16_t f0x1a0_16;
            uint8_t _pad_0x1a2[2];
            uint32_t f0x1a4_32;
            uint16_t f0x1a8_16;
            uint8_t _pad_0x1aa[4];
            uint8_t f0x1ae_8;
            uint8_t f0x1af_8;
            uint16_t f0x1b0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[256];
            uint32_t f0x100_32;
            uint8_t _pad1_0x104[52];
            uint64_t f0x138_64;
            uint8_t _pad1_0x140[12];
            uint64_t f0x14c_64;
            uint8_t _pad1_0x154[8];
            uint64_t f0x15c_64;
            uint8_t _pad1_0x164[44];
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint8_t _pad1_0x198[8];
            uint32_t f0x1a0_32;
            uint8_t _pad1_0x1a4[4];
            uint32_t f0x1a8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1780_3) == 434, "");

struct s_1406d1780_2;
struct s_1406d1780_3;
struct s_1406d1880_0;

void sub_1406d1780(struct s_1406d1880_0 *a1, void *a2, struct s_1406d1780_2 *a3, struct s_1406d1780_3 *a4);

#ifdef __cplusplus
}
#endif
