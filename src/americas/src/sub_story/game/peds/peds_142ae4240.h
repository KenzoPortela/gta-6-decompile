#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ae4240_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[198];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ae4240_0) == 216, "");

struct s_142ae4240_0;

void sub_142ae4240(struct s_142ae4240_0 *a1);

#ifdef __cplusplus
}
#endif
