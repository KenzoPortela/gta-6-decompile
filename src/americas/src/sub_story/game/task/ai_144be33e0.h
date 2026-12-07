#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b61240_0 s_1400016d0_33

struct s_144be33e0_32 {
    uint8_t _pad_0x0[2836];
    union { uint32_t f0xb14_32; float f0xb14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be33e0_32) == 2840, "");

struct s_1400016d0_33;

void sub_144be33e0(struct s_141b61240_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
