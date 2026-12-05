#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409776a0_1 s_140006c10_32

struct s_1409776a0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[62];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint32_t f0x94_32;
    uint8_t f0x98_8;
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409776a0_0) == 154, "");

struct s_1409776a0_0;
struct s_140006c10_32;

float sub_1409776a0(struct s_1409776a0_0 *a1, struct s_1409776a0_1 *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
