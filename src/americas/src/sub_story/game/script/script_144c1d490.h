#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144c1d490_32 {
    uint8_t _pad_0x0[164128];
    uint32_t f0x28120_32;
    uint32_t f0x28124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c1d490_32) == 164136, "");

void sub_144c1d490(float a1);

#ifdef __cplusplus
}
#endif
