#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424a48b0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[576];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[2];
    uint16_t f0x2b2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a48b0_1) == 692, "");

struct s_1424a48b0_1;

void sub_1424a48b0(uint64_t a1, struct s_1424a48b0_1 *a2);

#ifdef __cplusplus
}
#endif
