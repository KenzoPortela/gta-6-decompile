#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142002110_0 s_141c98200_0
#define s_142002110_32 s_141c98200_32
#define s_142002110_34 s_140003340_34

struct s_142002110_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142002110_33) == 32, "");

struct s_141c98200_0;

void sub_142002110(struct s_142002110_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
