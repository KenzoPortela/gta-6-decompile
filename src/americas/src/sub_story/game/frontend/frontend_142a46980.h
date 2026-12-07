#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a46980_1 {
    uint8_t _pad_0x0[13];
    uint64_t f0xd_64;
    uint16_t f0x15_16;
    uint8_t f0x17_8;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a46980_1) == 60, "");

struct s_142a46980_1;

void sub_142a46980(uint64_t a1, struct s_142a46980_1 *a2);

#ifdef __cplusplus
}
#endif
