#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141191ba0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141191ba0_0) == 24, "");

struct s_141191ba0_0;

void *sub_141191ba0(struct s_141191ba0_0 *a1, uint32_t a2);
uint64_t sub_141191be0(uint64_t a1);

#ifdef __cplusplus
}
#endif
