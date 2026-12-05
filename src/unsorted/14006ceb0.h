#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14006ceb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[192];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[56];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006ceb0_32) == 264, "");

extern uint64_t g_14ab464c8;
extern uint32_t g_14ab464d0;

void sub_14006ceb0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
