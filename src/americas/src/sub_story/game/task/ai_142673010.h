#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142673010_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[9];
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142673010_0) == 62, "");

struct s_142673010_0;

void sub_142673010(struct s_142673010_0 *a1);

#ifdef __cplusplus
}
#endif
