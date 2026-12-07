#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455831c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[303];
    uint8_t f0x137_8;
    uint8_t f0x138_8;
    uint8_t _pad_0x139[1689];
    uint8_t f0x7d2_8;
    uint8_t _pad_0x7d3[41];
    uint8_t f0x7fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455831c0_32) == 2045, "");

int8_t sub_1455831c0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
