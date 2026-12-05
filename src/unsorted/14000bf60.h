#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14000bf60_32 s_14000b0e0_35
#define s_14000bf60_33 s_14000b0e0_35

struct s_14000bf60_34 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[5];
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000bf60_34) == 28, "");

int32_t sub_14000bf60(void *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
