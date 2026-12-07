#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144c5f970_16 {
    uint8_t _pad_0x0[404];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[56];
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5f970_16) == 468, "");

struct s_144c5f970_16;

struct s_144c5f970_16 *sub_144c5f970(void *a1);

#ifdef __cplusplus
}
#endif
