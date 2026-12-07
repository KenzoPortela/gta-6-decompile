#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414214f0_0 {
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[52];
    uint8_t f0x104_8;
    uint8_t _pad_0x105[3];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[3];
    uint8_t f0x10c_8;
    uint8_t _pad_0x10d[15];
    uint8_t f0x11c_8;
    uint8_t _pad_0x11d[27];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414214f0_0) == 316, "");

struct s_1414214f0_0;

void sub_1414214f0(struct s_1414214f0_0 *a1);

#ifdef __cplusplus
}
#endif
