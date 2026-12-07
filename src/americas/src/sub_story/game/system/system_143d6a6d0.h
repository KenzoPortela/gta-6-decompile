#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d6a6d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1760];
    union { uint32_t f0x6f0_32; float f0x6f0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d6a6d0_0) == 1780, "");

struct s_143d6a6d0_0;

uint64_t sub_143d6a6d0(struct s_143d6a6d0_0 *a1);

#ifdef __cplusplus
}
#endif
