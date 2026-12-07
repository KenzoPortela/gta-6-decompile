#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1426a1ca0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426a1ca0_0) == 44, "");

struct s_1426a1ca0_0;

void sub_1426a1ca0(struct s_1426a1ca0_0 *a1);

#ifdef __cplusplus
}
#endif
