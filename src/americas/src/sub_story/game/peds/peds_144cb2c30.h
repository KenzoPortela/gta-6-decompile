#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144cb2c30_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb2c30_1) == 16, "");

struct s_144cb2c30_1;

void sub_144cb2c30(uint64_t a1, struct s_144cb2c30_1 *a2);

#ifdef __cplusplus
}
#endif
