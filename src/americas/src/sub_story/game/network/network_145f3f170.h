#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3f170_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3f170_1) == 56, "");

struct s_145f3f170_1;

uint64_t sub_145f3f170(uint64_t a1, struct s_145f3f170_1 *a2);

#ifdef __cplusplus
}
#endif
