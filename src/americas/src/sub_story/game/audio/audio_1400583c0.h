#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400583c0_0 {
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[39];
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400583c0_0) == 160, "");

struct s_1400583c0_0;

int8_t sub_1400583c0(struct s_1400583c0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
