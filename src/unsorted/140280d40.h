#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140280d40_32 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[32];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[12];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[64];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[4];
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[8];
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[24];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint64_t f0x13c_64;
    uint8_t f0x144_8;
    uint8_t _pad_0x145[27];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint64_t f0x16c_64;
    uint8_t f0x174_8;
    uint8_t _pad_0x175[27];
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint64_t f0x19c_64;
    uint8_t f0x1a4_8;
    uint8_t _pad_0x1a5[1211];
    uint32_t f0x660_32;
    uint8_t _pad_0x664[1052];
    uint32_t f0xa80_32;
    uint8_t _pad_0xa84[396];
    uint32_t f0xc10_32;
    uint8_t _pad_0xc14[836];
    uint32_t f0xf58_32;
    uint8_t _pad_0xf5c[4];
    uint32_t f0xf60_32;
    uint32_t f0xf64_32;
    uint32_t f0xf68_32;
    uint8_t f0xf6c_8;
    uint8_t _pad_0xf6d[1];
    uint8_t f0xf6e_8;
    uint8_t f0xf6f_8;
    uint8_t f0xf70_8;
    uint8_t _pad_0xf71[4];
    uint8_t f0xf75_8;
    uint8_t f0xf76_8;
    uint8_t _pad_0xf77[1];
    uint8_t f0xf78_8;
    uint8_t _pad_0xf79[8];
    uint8_t f0xf81_8;
    uint8_t _pad_0xf82[2];
    uint8_t f0xf84_8;
    uint8_t f0xf85_8;
    uint8_t f0xf86_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140280d40_32) == 3975, "");

void sub_140280d40(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
