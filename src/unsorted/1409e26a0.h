#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409e26a0_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e26a0_0) == 208, "");

struct s_1409e26a0_0;

void sub_1409e26a0(struct s_1409e26a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
