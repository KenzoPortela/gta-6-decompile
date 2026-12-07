#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437e7d90_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[100];
    uint16_t f0x7c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e7d90_32) == 126, "");

struct s_144f80990_0;

uint64_t sub_1437e7d90(struct s_144f80990_0 *a1);

#ifdef __cplusplus
}
#endif
