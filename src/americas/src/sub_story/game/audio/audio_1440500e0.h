#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440500e0_16 {
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[84];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440500e0_16) == 116, "");

struct s_1440500e0_16;

struct s_1440500e0_16 *sub_1440500e0(void);

#ifdef __cplusplus
}
#endif
