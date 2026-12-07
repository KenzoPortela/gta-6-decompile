#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3f860_1 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3f860_1) == 240, "");

struct s_145f3f860_1;

void sub_145f3f860(uint64_t a1, struct s_145f3f860_1 *a2);

#ifdef __cplusplus
}
#endif
