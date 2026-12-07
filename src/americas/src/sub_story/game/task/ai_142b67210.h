#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b67210_0 {
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64;
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b67210_0) == 824, "");

struct s_142b67210_0;

void sub_142b67210(struct s_142b67210_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
