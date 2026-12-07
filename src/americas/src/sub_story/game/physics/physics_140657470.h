#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140657470_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657470_0) == 88, "");
struct s_140657470_32 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[12];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[12];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[12];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[12];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[12];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[12];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[12];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[12];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[12];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[12];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[12];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[12];
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[12];
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[12];
    union { uint32_t f0x118_32; float f0x118_f32; };
    uint8_t _pad_0x11c[12];
    union { uint32_t f0x128_32; float f0x128_f32; };
    uint8_t _pad_0x12c[12];
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[12];
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[12];
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[12];
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[12];
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[16004];
    uint32_t f0x4000_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657470_32) == 16388, "");

struct s_140657470_0;

void sub_140657470(struct s_140657470_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
