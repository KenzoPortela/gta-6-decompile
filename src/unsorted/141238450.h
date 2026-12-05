#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141238450_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[48];
    uint16_t f0x54_16;
    uint8_t _pad_0x56[114];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[7];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[68];
    uint64_t f0x120_64;
    uint8_t f0x128_8;
    uint8_t _pad_0x129[32];
    uint8_t f0x149_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141238450_0) == 330, "");

struct s_141238450_0;

extern const v256_t g_14616c120;
extern const v256_t g_14616c140;
extern const v256_t g_14616c160;

struct s_141238450_0 *sub_141238450(struct s_141238450_0 *a1);

#ifdef __cplusplus
}
#endif
