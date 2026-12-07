#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f1c4d0_32 {
    uint8_t _pad_0x0[8236];
    uint32_t f0x202c_32;
    uint64_t f0x2030_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f1c4d0_32) == 8248, "");

void sub_144f1c4d0(uint64_t a1);

#ifdef __cplusplus
}
#endif
