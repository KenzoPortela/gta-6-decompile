#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400fa0b0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fa0b0_1) == 56, "");

struct s_1400fa0b0_1;

extern uint64_t g_1487703a8;

void sub_1400fa0b0(uint64_t a1, struct s_1400fa0b0_1 *a2);

#ifdef __cplusplus
}
#endif
