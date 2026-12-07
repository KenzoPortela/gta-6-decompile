#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140176410_33 s_14014e5e0_32

struct s_140176410_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[308];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[28];
    union { uint32_t f0x164_32; float f0x164_f32; };
    uint8_t _pad_0x168[92];
    uint8_t f0x1c4_8;
    uint8_t _pad_0x1c5[11];
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint64_t f0x1d8_64;
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint64_t f0x1e8_64;
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint64_t f0x1f8_64;
    union { uint32_t f0x200_32; float f0x200_f32; };
    uint8_t _pad_0x204[16];
    uint8_t f0x214_8;
    uint8_t _pad_0x215[3];
    union { uint32_t f0x218_32; float f0x218_f32; };
    uint8_t _pad_0x21c[52];
    uint8_t f0x250_8;
    uint8_t _pad_0x251[7];
    uint8_t f0x258_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140176410_0) == 601, "");
struct s_140176410_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140176410_32) == 60, "");

struct s_140176410_0;

void sub_140176410(struct s_140176410_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
