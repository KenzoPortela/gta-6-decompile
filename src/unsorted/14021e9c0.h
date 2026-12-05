#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14021e9c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[96];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021e9c0_0) == 137, "");

struct s_14021e9c0_0;

void sub_14021e9c0(struct s_14021e9c0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
