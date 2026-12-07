#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447868f0_0 s_14002d460_32
#define s_1447868f0_32 s_140006000_32

struct s_1447868f0_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447868f0_1) == 160, "");

struct s_14002d460_32;
struct s_1447868f0_1;

void sub_1447868f0(struct s_1447868f0_0 *a1, struct s_1447868f0_1 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
