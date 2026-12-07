#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b15bd0_32 s_1400095e0_32
#define s_141b15bd0_33 s_140061300_0

struct s_141b15bd0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[7];
    uint8_t f0x4f_8;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b15bd0_0) == 84, "");

struct s_141b15bd0_0;

void sub_141b15bd0(struct s_141b15bd0_0 *a1);

#ifdef __cplusplus
}
#endif
