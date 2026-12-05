#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140974ca0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140974ca0_32) == 20, "");

void sub_140974ca0(uint64_t a1);

#ifdef __cplusplus
}
#endif
