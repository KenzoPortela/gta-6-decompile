#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142013cb0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142013cb0_1) == 41, "");
#define s_142013cb0_0 class_1463f14e0

#define s_142013cb0_0 class_1463f14e0
struct class_1463f14e0;
struct s_142013cb0_1;

void sub_142013cb0(struct s_142013cb0_0 *a1, struct s_142013cb0_1 *a2);

#ifdef __cplusplus
}
#endif
