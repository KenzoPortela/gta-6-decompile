#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a5bdf0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint32_t f0x64_32;
            uint8_t _pad_0x68[24];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[23];
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[36];
            uint32_t f0xc0_32;
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            uint8_t _pad_0xc8[4];
            uint32_t f0xcc_32;
            uint8_t _pad_0xd0[25];
            uint8_t f0xe9_8;
            uint8_t f0xea_8;
            uint8_t _pad_0xeb[5];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[60];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[4];
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[16];
            uint32_t f0x14c_32;
            uint32_t f0x150_32;
            uint8_t _pad_0x154[4];
            uint64_t f0x158_64;
            uint8_t f0x160_8;
            uint8_t f0x161_8;
            uint8_t _pad_0x162[6];
            uint8_t f0x168_8;
            uint8_t _pad_0x169[7];
            uint64_t f0x170_64;
            uint8_t _pad_0x178[12];
            uint8_t f0x184_8;
            uint8_t _pad_0x185[11];
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint8_t _pad_0x198[8];
            uint64_t f0x1a0_64;
            uint8_t _pad_0x1a8[4];
            uint32_t f0x1ac_32;
            uint64_t f0x1b0_64;
            uint64_t f0x1b8_64;
            uint64_t f0x1c0_64;
            uint64_t f0x1c8_64;
            uint8_t _pad_0x1d0[16];
            uint8_t f0x1e0_8;
            uint8_t f0x1e1_8;
            uint8_t _pad_0x1e2[2];
            uint8_t f0x1e4_8;
            uint8_t _pad_0x1e5[1];
            uint8_t f0x1e6_8;
            uint8_t _pad_0x1e7[1];
            uint64_t f0x1e8_64;
            uint8_t f0x1f0_8;
            uint8_t _pad_0x1f1[3];
            uint32_t f0x1f4_32;
            union { uint32_t f0x1f8_32; float f0x1f8_f32; };
            uint32_t f0x1fc_32;
            uint8_t _pad_0x200[4];
            uint32_t f0x204_32;
            uint64_t f0x208_64;
            uint8_t _pad_0x210[4];
            uint32_t f0x214_32;
            uint64_t f0x218_64;
            uint8_t f0x220_8;
            uint8_t f0x221_8;
            uint8_t f0x222_8;
            uint8_t f0x223_8;
            uint8_t _pad_0x224[4];
            uint64_t f0x228_64;
            uint8_t f0x230_8;
            uint8_t _pad_0x231[3];
            uint32_t f0x234_32;
            uint8_t _pad_0x238[360];
            uint64_t f0x3a0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
            uint8_t _pad1_0x88[168];
            uint64_t f0x130_64;
            uint8_t _pad1_0x138[20];
            uint64_t f0x14c_64;
            uint8_t _pad1_0x154[140];
            uint32_t f0x1e0_32;
            uint8_t _pad1_0x1e4[12];
            uint32_t f0x1f0_32;
            uint64_t f0x1f4_64;
            uint8_t _pad1_0x1fc[37];
            uint16_t f0x221_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[480];
            uint64_t f0x1e0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5bdf0_0) == 936, "");

struct s_140a5bdf0_0;
#define s_140a5be10_1 class_14641c978
struct class_14641c978;

void sub_140a5bdf0(struct s_140a5bdf0_0 *a1, struct s_140a5be10_1 *a2);

#ifdef __cplusplus
}
#endif
