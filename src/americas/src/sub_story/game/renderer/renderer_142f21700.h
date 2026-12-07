#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f21700_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f21700_0) == 44, "");

struct s_142f21700_0;

float sub_142f21700(struct s_142f21700_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
