#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14079f3d0_0 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[476];
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079f3d0_0) == 744, "");

struct s_14079f3d0_0;

void sub_14079f3d0(struct s_14079f3d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
