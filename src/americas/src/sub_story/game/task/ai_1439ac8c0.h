#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439ac8c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439ac8c0_0) == 97, "");

struct s_1439ac8c0_0;

int8_t sub_1439ac8c0(struct s_1439ac8c0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
