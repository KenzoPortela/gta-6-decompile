#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14052f6a0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[16];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint64_t f0x98_64;
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
    uint8_t _pad_0xa2[2];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052f6a0_0) == 168, "");

struct s_14052f6a0_0;

int32_t sub_14052f6a0(struct s_14052f6a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
