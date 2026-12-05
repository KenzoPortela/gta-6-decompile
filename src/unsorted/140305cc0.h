#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140305cc0_0 {
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[1004];
    uint32_t f0x5a8_32;
    uint8_t _pad_0x5ac[64];
    uint32_t f0x5ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305cc0_0) == 1520, "");

struct s_140305cc0_0;

void sub_140305cc0(struct s_140305cc0_0 *a1);

#ifdef __cplusplus
}
#endif
