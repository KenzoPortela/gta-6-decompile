#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141af2a80_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af2a80_0) == 37, "");

struct s_141af2a80_0;

void sub_141af2a80(struct s_141af2a80_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
