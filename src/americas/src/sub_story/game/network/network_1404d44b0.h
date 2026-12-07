#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404d44b0_0 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d44b0_0) == 328, "");

struct s_1404d44b0_0;

void sub_1404d44b0(struct s_1404d44b0_0 *a1);

#ifdef __cplusplus
}
#endif
