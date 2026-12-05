#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140030d60_1 s_140003340_34
#define s_140030d60_32 s_140001440_34

struct s_140030d60_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[12];
            uint64_t f0x3c_64;
            uint8_t _pad_0x44[28];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint8_t f0x68_8;
            uint8_t _pad_0x69[23];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[23];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[7];
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            uint8_t _pad_0xb4[4];
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            uint8_t _pad_0xc0[8];
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            union { uint32_t f0xcc_32; float f0xcc_f32; };
            uint8_t _pad_0xd0[48];
            uint32_t f0x100_32;
            uint8_t _pad_0x104[1];
            uint8_t f0x105_8;
            uint8_t _pad_0x106[10];
            uint8_t f0x110_8;
            uint8_t _pad_0x111[31];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[44];
            uint64_t f0x160_64;
            uint8_t f0x168_8;
            uint8_t f0x169_8;
            uint8_t f0x16a_8;
            uint8_t f0x16b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[32];
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint8_t _pad1_0x44[28];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[24];
            uint64_t f0x80_64;
            uint8_t _pad1_0x88[24];
            uint64_t f0xa0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140030d60_0) == 364, "");

struct s_140030d60_0;
struct s_140003340_34;

uint64_t sub_140030d60(struct s_140030d60_0 *a1, struct s_140030d60_1 *a2);

#ifdef __cplusplus
}
#endif
