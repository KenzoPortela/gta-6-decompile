#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d3e3d0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[12];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d3e3d0_0) == 101, "");

struct s_142d3e3d0_0;

void sub_142d3e3d0(struct s_142d3e3d0_0 *a1);

#ifdef __cplusplus
}
#endif
