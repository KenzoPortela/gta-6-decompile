#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fcfff0_1 {
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[17];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcfff0_1) == 28, "");

struct s_141fcfff0_1;

extern const uint8_t g_146166840[];

void sub_141fcfff0(void *a1, struct s_141fcfff0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
