#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142960b00_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[104];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142960b00_1) == 216, "");

struct s_142960b00_1;

void sub_142960b00(uint64_t a1, struct s_142960b00_1 *a2);

#ifdef __cplusplus
}
#endif
