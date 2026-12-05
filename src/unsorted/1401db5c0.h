#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401db5c0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[296];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[16];
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint8_t _pad_0x148[4];
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t _pad_0x154[4];
    union { uint32_t f0x158_32; float f0x158_f32; };
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    uint8_t _pad_0x168[4];
    union { uint32_t f0x16c_32; float f0x16c_f32; };
    uint8_t _pad_0x170[4];
    union { uint32_t f0x174_32; float f0x174_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401db5c0_0) == 376, "");

struct s_1401db5c0_0;

int32_t sub_1401db5c0(struct s_1401db5c0_0 *a1, uint128_t a2, void *a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
