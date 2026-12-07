#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1452bdde0_0 {
    uint8_t _pad_0x0[580];
    uint16_t f0x244_16;
    uint8_t _pad_0x246[458];
    uint64_t f0x410_64;
    uint8_t f0x418_8;
    uint8_t _pad_0x419[3];
    uint8_t f0x41c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452bdde0_0) == 1053, "");

struct s_1452bdde0_0;

void sub_1452bdde0(struct s_1452bdde0_0 *a1);

#ifdef __cplusplus
}
#endif
