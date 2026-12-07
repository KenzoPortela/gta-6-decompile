#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c8eef0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8eef0_32) == 40, "");

extern uint8_t g_14ab3ccd0[];
extern uint32_t g_14ab3ccd8;

void sub_140c8eef0(void *a1, uint32_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
