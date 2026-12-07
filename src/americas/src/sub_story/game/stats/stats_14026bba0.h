#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14026bba0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[4];
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
            uint8_t _pad_0x2e[2];
            uint16_t f0x30_16;
            uint8_t f0x32_8;
            uint8_t _pad_0x33[9];
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[8];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[16];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[8];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[72];
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[72];
            uint64_t f0x128_64;
            uint8_t _pad_0x130[16];
            uint64_t f0x140_64;
            uint8_t _pad_0x148[8];
            uint8_t f0x150_8;
            uint8_t _pad_0x151[9];
            uint8_t f0x15a_8;
            uint8_t _pad_0x15b[2];
            uint8_t f0x15d_8;
            uint8_t _pad_0x15e[1];
            uint8_t f0x15f_8;
            uint8_t f0x160_8;
            uint8_t _pad_0x161[2];
            uint8_t f0x163_8;
            uint8_t f0x164_8;
            uint8_t f0x165_8;
            uint8_t f0x166_8;
            uint8_t f0x167_8;
            uint8_t f0x168_8;
            uint8_t f0x169_8;
            uint8_t f0x16a_8;
            uint8_t _pad_0x16b[2];
            uint8_t f0x16d_8;
            uint8_t _pad_0x16e[2];
            uint8_t f0x170_8;
            uint8_t f0x171_8;
            uint8_t f0x172_8;
            uint8_t f0x173_8;
            uint8_t f0x174_8;
            uint8_t f0x175_8;
            uint8_t f0x176_8;
            uint8_t _pad_0x177[2];
            uint8_t f0x179_8;
            uint8_t _pad_0x17a[1];
            uint8_t f0x17b_8;
            uint8_t _pad_0x17c[2];
            uint8_t f0x17e_8;
            uint8_t _pad_0x17f[1];
            uint8_t f0x180_8;
            uint8_t _pad_0x181[5];
            uint32_t f0x186_32;
            uint8_t _pad_0x18a[3];
            uint8_t f0x18d_8;
            uint8_t f0x18e_8;
            uint8_t _pad_0x18f[17];
            uint64_t f0x1a0_64;
            uint8_t _pad_0x1a8[17];
            uint8_t f0x1b9_8;
            uint8_t f0x1ba_8;
            uint8_t _pad_0x1bb[1];
            uint8_t f0x1bc_8;
            uint8_t _pad_0x1bd[3];
            uint8_t f0x1c0_8;
            uint8_t _pad_0x1c1[2];
            uint8_t f0x1c3_8;
            uint8_t f0x1c4_8;
            uint8_t _pad_0x1c5[1];
            uint8_t f0x1c6_8;
            uint8_t _pad_0x1c7[1];
            union { uint32_t f0x1c8_32; float f0x1c8_f32; };
            union { uint32_t f0x1cc_32; float f0x1cc_f32; };
            uint64_t f0x1d0_64;
            uint8_t _pad_0x1d8[2];
            uint8_t f0x1da_8;
            uint8_t _pad_0x1db[5];
            union { uint32_t f0x1e0_32; float f0x1e0_f32; };
            union { uint32_t f0x1e4_32; float f0x1e4_f32; };
            uint8_t _pad_0x1e8[1];
            uint8_t f0x1e9_8;
            uint8_t _pad_0x1ea[2];
            uint32_t f0x1ec_32;
            uint8_t _pad_0x1f0[32];
            uint64_t f0x210_64;
            uint8_t _pad_0x218[16];
            union { uint32_t f0x228_32; float f0x228_f32; };
            uint8_t f0x22c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[49];
            uint8_t f0x31_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026bba0_0) == 557, "");

struct s_14026bba0_0;

uint64_t sub_14026bba0(struct s_14026bba0_0 *a1);

#ifdef __cplusplus
}
#endif
