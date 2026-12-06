#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140322710_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[810];
    uint16_t f0x33a_16;
    uint8_t _pad_0x33c[2244];
    uint64_t f0xc00_64;
    uint8_t _pad_0xc08[176];
    uint8_t f0xcb8_8;
    uint8_t _pad_0xcb9[503];
    uint8_t f0xeb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322710_0) == 3761, "");

struct s_140322710_0;

uint64_t sub_140322710(struct s_140322710_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
