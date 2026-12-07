#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fae8a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fae8a0_32) == 100, "");

void sub_141fae8a0(float a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
