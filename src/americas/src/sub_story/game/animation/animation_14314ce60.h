#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314ce60_1 s_1400016d0_33
#define s_14314ce60_32 s_1400019e0_34

struct s_14314ce60_0 {
    uint8_t _pad_0x0[2720];
    uint32_t f0xaa0_32;
    uint32_t f0xaa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314ce60_0) == 2728, "");

struct s_14314ce60_0;
struct s_1400016d0_33;

void sub_14314ce60(struct s_14314ce60_0 *a1, struct s_14314ce60_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
