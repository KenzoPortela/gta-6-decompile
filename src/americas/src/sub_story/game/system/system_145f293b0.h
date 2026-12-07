#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f293b0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f293b0_0) == 76, "");

struct s_145f293b0_0;

void *sub_145f293b0(struct s_145f293b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
