#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14026bb10_16 s_140005030_32
#define s_14026bb10_32 s_140005030_32

struct s_14026bb10_0 {
    uint8_t _pad_0x0[172];
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026bb10_0) == 180, "");

struct s_14026bb10_0;

extern uint8_t g_14ab4e8a0[];
extern uint32_t g_14ab4e8c0;

void sub_14026bb10(struct s_14026bb10_0 *a1);

#ifdef __cplusplus
}
#endif
