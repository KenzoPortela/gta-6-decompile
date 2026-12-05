#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14034c5f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034c5f0_0) == 28, "");

struct s_14034c5f0_0;

void sub_14034c5f0(struct s_14034c5f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
