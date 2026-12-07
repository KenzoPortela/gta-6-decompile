#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439964c0_0 {
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[1884];
    uint32_t f0x970_32;
    uint32_t f0x974_32;
    uint32_t f0x978_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439964c0_0) == 2428, "");

struct s_1439964c0_0;

void sub_1439964c0(struct s_1439964c0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
