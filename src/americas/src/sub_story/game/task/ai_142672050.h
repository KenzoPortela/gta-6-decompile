#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1426720a0_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426720a0_0) == 34, "");

struct s_1426720a0_0;

void *sub_142672050(float a1, float a2, float a3, float a4, uint64_t a5);
void *sub_1426720a0(struct s_1426720a0_0 *a1);

#ifdef __cplusplus
}
#endif
