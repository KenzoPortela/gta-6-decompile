#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f6a7c0_0 {
    uint8_t _pad_0x0[304];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint8_t _pad_0x134[16];
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    union { uint32_t f0x150_32; float f0x150_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f6a7c0_0) == 340, "");

struct s_144f6a7c0_0;

uint32_t sub_144f6a7c0(struct s_144f6a7c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
