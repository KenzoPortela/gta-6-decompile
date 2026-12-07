#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142669fd0_32 s_140001440_32

struct s_142669fd0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142669fd0_0) == 112, "");

struct s_142669fd0_0;

void sub_142669fd0(struct s_142669fd0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
