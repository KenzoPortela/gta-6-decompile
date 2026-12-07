#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145613760_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145613760_0) == 32, "");

struct s_145613760_0;

void *sub_145613760(struct s_145613760_0 *a1);

#ifdef __cplusplus
}
#endif
