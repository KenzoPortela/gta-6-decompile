#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145daa5a0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145daa5a0_0) == 40, "");

struct s_145daa5a0_0;

void sub_145daa5a0(struct s_145daa5a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
