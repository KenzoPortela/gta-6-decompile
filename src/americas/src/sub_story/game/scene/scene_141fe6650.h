#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fe6650_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe6650_0) == 128, "");

struct s_141fe6650_0;

void sub_141fe6650(struct s_141fe6650_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
