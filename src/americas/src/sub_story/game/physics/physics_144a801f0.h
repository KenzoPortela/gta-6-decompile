#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a801f0_32 s_144465a60_32

struct s_144a801f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a801f0_0) == 20, "");

struct s_144a801f0_0;

uint64_t sub_144a801f0(struct s_144a801f0_0 *a1);

#ifdef __cplusplus
}
#endif
