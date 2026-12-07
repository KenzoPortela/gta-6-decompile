#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a0ad50_0 {
    uint8_t _pad_0x0[704];
    uint8_t f0x2c0_8;
    uint8_t _pad_0x2c1[515];
    uint32_t f0x4c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0ad50_0) == 1224, "");

struct s_144a0ad50_0;

void sub_144a0ad50(struct s_144a0ad50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
