#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f2f5e0_0 {
    uint8_t _pad_0x0[2516];
    uint32_t f0x9d4_32;
    uint8_t _pad_0x9d8[24096];
    union { uint32_t f0x67f8_32; float f0x67f8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f5e0_0) == 26620, "");

struct s_140f2f5e0_0;

int8_t sub_140f2f5e0(struct s_140f2f5e0_0 *a1);

#ifdef __cplusplus
}
#endif
