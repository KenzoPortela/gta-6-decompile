#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c2d7d0_0 s_140007b80_0
#define s_143c2d7d0_32 s_140001440_32

struct s_143c2d7d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c2d7d0_33) == 24, "");

struct s_140007b80_0;

int8_t sub_143c2d7d0(struct s_143c2d7d0_0 *a1);

#ifdef __cplusplus
}
#endif
