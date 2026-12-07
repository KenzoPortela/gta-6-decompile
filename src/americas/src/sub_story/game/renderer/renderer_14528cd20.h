#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14528cd20_33 s_14045e430_0
#define s_14528cd20_0 s_1440433c0_0

struct s_14528cd20_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528cd20_32) == 24, "");

struct s_1440433c0_0;

void sub_14528cd20(struct s_14528cd20_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
