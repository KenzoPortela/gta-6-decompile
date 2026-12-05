#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141196cb0_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[96];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[17];
    uint8_t f0x10d_8;
    uint8_t _pad_0x10e[2];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196cb0_0) == 273, "");

struct s_141196cb0_0;

void sub_141196cb0(struct s_141196cb0_0 *a1);

#ifdef __cplusplus
}
#endif
