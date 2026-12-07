#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d2acb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[112];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d2acb0_0) == 129, "");

struct s_141d2acb0_0;

extern const v256_t g_1465388e1;

void sub_141d2acb0(struct s_141d2acb0_0 *a1);

#ifdef __cplusplus
}
#endif
