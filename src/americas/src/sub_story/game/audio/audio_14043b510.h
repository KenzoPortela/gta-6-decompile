#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14043b510_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043b510_0) == 108, "");

struct s_14043b510_0;

uint64_t sub_14043b510(struct s_14043b510_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
