#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143983ff0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[756];
    uint64_t f0x300_64;
    uint8_t _pad_0x308[2];
    uint16_t f0x30a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143983ff0_1) == 780, "");

struct s_143983ff0_1;

void sub_143983ff0(uint64_t a1, struct s_143983ff0_1 *a2);

#ifdef __cplusplus
}
#endif
