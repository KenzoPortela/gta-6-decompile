#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fd35b0_0 {
    uint8_t _pad_0x0[1264];
    uint32_t f0x4f0_32;
    uint8_t _pad_0x4f4[68];
    uint8_t f0x538_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd35b0_0) == 1337, "");

struct s_141fd35b0_0;

void sub_141fd35b0(struct s_141fd35b0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
