#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c932f0_32 s_140030e40_0
#define s_143c932f0_1 s_1400044d0_16

struct s_143c932f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5456];
    union { uint32_t f0x1560_32; float f0x1560_f32; };
    union { uint32_t f0x1564_32; float f0x1564_f32; };
    uint8_t _pad_0x1568[5680];
    uint32_t f0x2b98_32;
    uint8_t _pad_0x2b9c[28];
    uint32_t f0x2bb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c932f0_0) == 11196, "");

struct s_143c932f0_0;
struct s_1400044d0_16;

void sub_143c932f0(struct s_143c932f0_0 *a1, struct s_143c932f0_1 *a2);

#ifdef __cplusplus
}
#endif
