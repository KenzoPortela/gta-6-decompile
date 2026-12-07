#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14476d780_32 {
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[44];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14476d780_32) == 284, "");

void sub_14476d780(uint32_t a1, void *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
