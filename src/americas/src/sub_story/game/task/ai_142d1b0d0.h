#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d1b0d0_1 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1b0d0_1) == 64, "");

struct s_142d1b0d0_1;

int8_t sub_142d1b0d0(void *a1, struct s_142d1b0d0_1 *a2);

#ifdef __cplusplus
}
#endif
