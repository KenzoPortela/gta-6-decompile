#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14011d5f0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint16_t f0x6a_16;
            uint16_t f0x6c_16;
            uint16_t f0x6e_16;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint16_t f0x78_16;
            uint16_t f0x7a_16;
            uint16_t f0x7c_16;
            uint16_t f0x7e_16;
            uint16_t f0x80_16;
            uint8_t _pad_0x82[2];
            uint32_t f0x84_32;
            uint16_t f0x88_16;
            uint16_t f0x8a_16;
            uint16_t f0x8c_16;
            uint8_t f0x8e_8;
            uint8_t f0x8f_8;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint8_t f0x98_8;
            uint8_t _pad_0x99[1];
            uint8_t f0x9a_8;
            uint8_t _pad_0x9b[1];
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint32_t f0xb0_32;
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint16_t f0xc0_16;
            uint16_t f0xc2_16;
            uint32_t f0xc4_32;
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint64_t f0xd8_64;
            uint16_t f0xe0_16;
            uint16_t f0xe2_16;
            uint16_t f0xe4_16;
            uint16_t f0xe6_16;
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            union { uint32_t f0xec_32; float f0xec_f32; };
            uint8_t f0xf0_8;
            uint8_t f0xf1_8;
            uint8_t _pad_0xf2[1];
            uint8_t f0xf3_8;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            uint64_t f0x100_64;
            union { uint32_t f0x108_32; float f0x108_f32; };
            uint32_t f0x10c_32;
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint8_t f0x118_8;
            uint8_t f0x119_8;
            uint8_t f0x11a_8;
            uint8_t f0x11b_8;
            uint8_t f0x11c_8;
            uint8_t f0x11d_8;
            uint8_t f0x11e_8;
            uint8_t f0x11f_8;
            uint8_t f0x120_8;
            uint8_t f0x121_8;
            uint8_t f0x122_8;
            uint8_t _pad_0x123[1];
            uint32_t f0x124_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint8_t _pad1_0x78[8];
            uint32_t f0x80_32;
            uint8_t _pad1_0x84[20];
            uint16_t f0x98_16;
            uint8_t _pad1_0x9a[46];
            uint64_t f0xc8_64;
            uint8_t _pad1_0xd0[32];
            uint32_t f0xf0_32;
            uint64_t f0xf4_64;
            uint8_t _pad1_0xfc[12];
            uint64_t f0x108_64;
            uint8_t _pad1_0x110[18];
            uint16_t f0x122_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011d5f0_0) == 296, "");
struct s_14011d5f0_32 {
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011d5f0_32) == 296, "");

struct s_14011d5f0_0;

extern uint8_t g_149fd62f0[];
extern uint32_t g_149fd62f4;
extern uint64_t g_149fd62f8;
extern uint32_t g_149fd6300;
extern uint64_t g_149fd6310;
extern uint8_t g_149fd6318[];
extern uint32_t g_149fd6418;

void sub_14011d5f0(struct s_14011d5f0_0 *a1);

#ifdef __cplusplus
}
#endif
