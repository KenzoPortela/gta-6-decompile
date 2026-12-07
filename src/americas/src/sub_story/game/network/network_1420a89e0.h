#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420a89e0_32 {
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64;
    uint8_t _pad_0x470[738];
    uint8_t f0x752_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a89e0_32) == 1875, "");

struct s_1402b5780_2;

void sub_1420a89e0(struct s_1402b5780_2 *a1);

#ifdef __cplusplus
}
#endif
