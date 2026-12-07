#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142df0100_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df0100_0) == 21, "");

struct s_142df0100_0;

float sub_142df0100(struct s_142df0100_0 *a1);

#ifdef __cplusplus
}
#endif
