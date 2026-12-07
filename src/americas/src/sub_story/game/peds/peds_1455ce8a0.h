#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455ce8a0_0 s_14002cd70_0
#define s_1455ce8a0_16 s_144bb4650_36

struct s_1455ce8a0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[52];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ce8a0_32) == 96, "");

struct s_14002cd70_0;

void sub_1455ce8a0(struct s_1455ce8a0_0 *a1);

#ifdef __cplusplus
}
#endif
