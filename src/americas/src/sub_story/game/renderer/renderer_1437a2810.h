#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437a2810_32 s_141e37bd0_32

struct s_1437a2810_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a2810_1) == 28, "");

struct s_1437a2810_1;

void sub_1437a2810(uint64_t a1, struct s_1437a2810_1 *a2);

#ifdef __cplusplus
}
#endif
