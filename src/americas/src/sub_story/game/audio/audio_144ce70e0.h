#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ce70e0_0 {
    uint8_t _pad_0x0[1796];
    union { uint32_t f0x704_32; float f0x704_f32; };
    uint8_t _pad_0x708[848];
    uint32_t f0xa58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ce70e0_0) == 2652, "");

struct s_144ce70e0_0;

float sub_144ce70e0(struct s_144ce70e0_0 *a1);

#ifdef __cplusplus
}
#endif
