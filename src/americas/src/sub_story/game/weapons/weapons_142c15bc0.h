#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142c15bc0_0 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[4];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c15bc0_0) == 141, "");

struct s_142c15bc0_0;

int8_t sub_142c15bc0(struct s_142c15bc0_0 *a1, float a2, void *a3);

#ifdef __cplusplus
}
#endif
