#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143cae2a0_33 s_14002cd70_0

struct s_143cae2a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[553];
    uint8_t f0x239_8;
    uint8_t _pad_0x23a[1574];
    uint64_t f0x860_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cae2a0_32) == 2152, "");

void sub_143cae2a0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
