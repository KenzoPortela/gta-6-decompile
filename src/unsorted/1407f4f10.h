#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407f4f10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[20];
    uint64_t f0x7c_64;
    uint8_t _pad_0x84[13];
    uint8_t f0x91_8;
    uint8_t _pad_0x92[6];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[64];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[448];
    uint32_t f0x2a4_32;
    uint8_t _pad_0x2a8[430];
    uint8_t f0x456_8;
    uint8_t _pad_0x457[73];
    uint32_t f0x4a0_32;
    uint8_t _pad_0x4a4[13964];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4f10_0) == 15160, "");

struct s_1407f4f10_0;

float sub_1407f4f10(struct s_1407f4f10_0 *a1);

#ifdef __cplusplus
}
#endif
