#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a46d60_16 {
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a46d60_16) == 116, "");

struct s_142a46d60_16;

struct s_142a46d60_16 *sub_142a46d60(void);

#ifdef __cplusplus
}
#endif
