#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420999e0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420999e0_0) == 48, "");

struct s_1420999e0_0;

void sub_1420999e0(struct s_1420999e0_0 *a1);

#ifdef __cplusplus
}
#endif
