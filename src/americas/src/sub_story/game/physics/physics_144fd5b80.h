#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fd5b80_32 s_140001440_32
#define s_144fd5b80_33 s_140003c30_33
#define s_144fd5b80_35 s_140003730_35
#define s_144fd5b80_36 s_140001440_34

struct s_144fd5b80_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd5b80_34) == 16, "");

void *sub_144fd5b80(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
