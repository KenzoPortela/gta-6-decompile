#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14404f8b0_16 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[40];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[28];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[32];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[28];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[32];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[32];
    uint64_t f0x108_64;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404f8b0_16) == 276, "");

struct s_14404f8b0_16;

struct s_14404f8b0_16 *sub_14404f8b0(void);

#ifdef __cplusplus
}
#endif
