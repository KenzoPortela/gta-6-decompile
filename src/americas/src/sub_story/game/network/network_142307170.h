#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142307170_32 s_1403873b0_32

struct s_142307170_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142307170_0) == 16, "");

struct s_142307170_0;

void sub_142307170(struct s_142307170_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
