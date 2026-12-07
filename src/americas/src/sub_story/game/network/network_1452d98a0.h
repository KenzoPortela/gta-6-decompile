#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452d98a0_0 s_1400643a0_34

struct s_1452d98a0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d98a0_32) == 56, "");

struct s_1400643a0_34;

uint64_t sub_1452d98a0(struct s_1452d98a0_0 *a1);

#ifdef __cplusplus
}
#endif
