#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c2e1d0_32 s_140003fc0_36

struct s_140c2e1d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e1d0_0) == 48, "");

struct s_140c2e1d0_0;

uint128_t sub_140c2e1d0(struct s_140c2e1d0_0 *a1);

#ifdef __cplusplus
}
#endif
