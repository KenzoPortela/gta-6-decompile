#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14404f700_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[48];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[40];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[28];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[32];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[28];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[32];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[32];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint8_t _pad_0x124[56];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[16];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404f700_16) == 380, "");

struct s_14404f700_16;

struct s_14404f700_16 *sub_14404f700(void);

#ifdef __cplusplus
}
#endif
