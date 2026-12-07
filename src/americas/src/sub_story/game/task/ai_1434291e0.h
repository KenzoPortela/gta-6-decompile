#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1434291e0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2492];
    uint32_t f0x9d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434291e0_0) == 2520, "");

struct s_1434291e0_0;

int8_t sub_1434291e0(struct s_1434291e0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
