#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14322b920_0 {
    uint8_t _pad_0x0[196];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[627];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[4];
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14322b920_0) == 836, "");

struct s_14322b920_0;

void sub_14322b920(struct s_14322b920_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
