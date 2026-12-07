#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1434651c0_0 {
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[904];
    uint8_t f0x524_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434651c0_0) == 1317, "");

struct s_1434651c0_0;

void sub_1434651c0(struct s_1434651c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
