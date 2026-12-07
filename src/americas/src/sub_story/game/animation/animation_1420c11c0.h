#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c11c0_32 s_140214df0_32
#define s_1420c11c0_2 s_1408abf30_32
#define s_1420c11c0_33 s_140001440_32
#define s_1420c11c0_34 s_1401f7500_127

struct s_1420c11c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint32_t f0x5c_32;
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint32_t f0x74_32;
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c11c0_0) == 141, "");

struct s_1420c11c0_0;
struct s_1408abf30_32;

uint64_t sub_1420c11c0(struct s_1420c11c0_0 *a1, uint128_t a2, struct s_1420c11c0_2 *a3);

#ifdef __cplusplus
}
#endif
