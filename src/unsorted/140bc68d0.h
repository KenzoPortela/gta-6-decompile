#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bc68d0_32 s_1400778c0_32

struct s_140bc68d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t _pad_0x16[10];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[20];
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[32];
            uint32_t f0x74_32;
            uint8_t _pad_0x78[8];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            uint8_t _pad_0xc4[224];
            union { uint32_t f0x1a4_32; float f0x1a4_f32; };
            uint8_t _pad_0x1a8[4];
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            union { uint32_t f0x1b4_32; float f0x1b4_f32; };
            uint8_t _pad_0x1b8[8];
            uint32_t f0x1c0_32;
            uint8_t _pad_0x1c4[32];
            uint8_t f0x1e4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc68d0_0) == 485, "");
struct s_140bc68d0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc68d0_33) == 12, "");

struct s_140bc68d0_0;

int32_t sub_140bc68d0(struct s_140bc68d0_0 *a1);

#ifdef __cplusplus
}
#endif
