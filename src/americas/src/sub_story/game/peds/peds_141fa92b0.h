#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fa92b0_0 s_140006c10_32

struct s_141fa92b0_32 {
    uint8_t _pad_0x0[504];
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fa92b0_32) == 508, "");

struct s_140006c10_32;

void sub_141fa92b0(struct s_141fa92b0_0 *a1);

#ifdef __cplusplus
}
#endif
