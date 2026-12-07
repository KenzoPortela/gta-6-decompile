#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c9bda0_32 s_140001440_32
#define s_144c9bda0_33 s_1400ca9a0_35

struct s_144c9bda0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9bda0_0) == 16, "");

struct s_144c9bda0_0;

uint64_t sub_144c9bda0(struct s_144c9bda0_0 *a1);

#ifdef __cplusplus
}
#endif
