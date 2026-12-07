#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458874c0_1 s_141b91200_1
#define s_1458874c0_16 s_141b91200_33

struct s_1458874c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458874c0_32) == 32, "");

struct s_141b91200_1;

void sub_1458874c0(void *a1, struct s_1458874c0_1 *a2);

#ifdef __cplusplus
}
#endif
