#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144c906c0_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[46];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c906c0_0) == 52, "");

struct s_144c906c0_0;

void sub_144c906c0(struct s_144c906c0_0 *a1);

#ifdef __cplusplus
}
#endif
