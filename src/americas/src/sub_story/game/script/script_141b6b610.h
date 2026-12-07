#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b6b610_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6b610_0) == 32, "");

struct s_141b6b610_0;

void sub_141b6b610(struct s_141b6b610_0 *a1);

#ifdef __cplusplus
}
#endif
