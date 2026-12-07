#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142649180_0 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[24];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[24];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[24];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[24];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[24];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[24];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[24];
    uint32_t f0x174_32;
    uint8_t _pad_0x178[24];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[24];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[24];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[24];
    uint32_t f0x1e4_32;
    uint8_t _pad_0x1e8[24];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[24];
    uint32_t f0x21c_32;
    uint8_t _pad_0x220[24];
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[244];
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142649180_0) == 820, "");

struct s_142649180_0;

uint64_t sub_142649180(struct s_142649180_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
