#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ed0340_0 {
    uint8_t _pad_0x0[1984];
    uint32_t f0x7c0_32;
    uint32_t f0x7c4_32;
    uint32_t f0x7c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed0340_0) == 1996, "");

struct s_145ed0340_0;

void sub_145ed0340(struct s_145ed0340_0 *a1);

#ifdef __cplusplus
}
#endif
