#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420617c0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[13652];
    uint8_t f0x355c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420617c0_0) == 13661, "");

struct s_1420617c0_0;

void sub_1420617c0(struct s_1420617c0_0 *a1);

#ifdef __cplusplus
}
#endif
