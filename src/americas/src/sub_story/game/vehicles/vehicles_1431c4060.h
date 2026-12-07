#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1431c4060_16 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[44];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[44];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[44];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[44];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[12];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c4060_16) == 288, "");

struct s_1431c4060_16;

struct s_1431c4060_16 *sub_1431c4060(void);

#ifdef __cplusplus
}
#endif
