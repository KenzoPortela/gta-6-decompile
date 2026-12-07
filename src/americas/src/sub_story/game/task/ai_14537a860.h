#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14537a860_0 s_141fd70e0_0

struct s_14537a860_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[76];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[176];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14537a860_32) == 280, "");

struct s_141fd70e0_0;

void sub_14537a860(struct s_14537a860_0 *a1);

#ifdef __cplusplus
}
#endif
