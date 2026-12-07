#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453e4c60_32 s_1400044d0_16

struct s_1453e4c60_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e4c60_0) == 32, "");

struct s_1453e4c60_0;

void sub_1453e4c60(struct s_1453e4c60_0 *a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
