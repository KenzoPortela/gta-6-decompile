#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450718c0_0 s_1400016d0_33

struct s_141698080_32 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[34];
    uint16_t f0x2a68_16;
    uint8_t f0x2a6a_8;
    uint8_t _pad_0x2a6b[1];
    uint16_t f0x2a6c_16;
    uint8_t f0x2a6e_8;
    uint8_t _pad_0x2a6f[229];
    uint16_t f0x2b54_16;
    uint8_t f0x2b56_8;
    uint8_t _pad_0x2b57[1];
    uint16_t f0x2b58_16;
    uint8_t f0x2b5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141698080_32) == 11099, "");

struct s_1400016d0_33;

int32_t sub_141698080(struct s_1450718c0_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
