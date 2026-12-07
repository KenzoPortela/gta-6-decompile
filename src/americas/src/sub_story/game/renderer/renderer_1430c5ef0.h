#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430c5ef0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c5ef0_1) == 52, "");

struct s_1430c5ef0_1;

void sub_1430c5ef0(uint64_t a1, struct s_1430c5ef0_1 *a2);

#ifdef __cplusplus
}
#endif
