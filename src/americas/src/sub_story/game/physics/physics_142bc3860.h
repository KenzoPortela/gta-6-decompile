#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc3860_32 s_140003fc0_0

struct s_142bc3860_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc3860_2) == 24, "");

struct s_142bc3860_2;

uint64_t sub_142bc3860(uint64_t a1, uint32_t a2, struct s_142bc3860_2 *a3);

#ifdef __cplusplus
}
#endif
