#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140789fe0_32 s_140001550_32
#define s_140789fe0_33 s_140001550_33

struct s_140789fe0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[120];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint16_t f0x9c_16;
    uint8_t _pad_0x9e[2];
    uint32_t f0xa0_32;
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[12];
    uint8_t f0xb8_8;
    uint8_t f0xb9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140789fe0_0) == 186, "");
struct s_140789fe0_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[44];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t _pad_0x58[16];
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t _pad_0x6c[8];
            uint32_t f0x74_32;
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint8_t _pad_0x7c[8];
            uint32_t f0x84_32;
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t _pad_0x8c[4];
            uint8_t f0x90_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140789fe0_34) == 145, "");

struct s_140789fe0_0;

extern uint8_t g_146bd0670[];
extern v128_t g_149090470;
extern uint32_t g_149090480;

void sub_140789fe0(struct s_140789fe0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
