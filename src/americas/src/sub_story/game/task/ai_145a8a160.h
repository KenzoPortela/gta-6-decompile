#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a8a160_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t f0x8a_8;
    uint8_t _pad_0x8b[1];
    uint64_t f0x8c_64;
    uint8_t _pad_0x94[56];
    uint64_t f0xcc_64;
    uint64_t f0xd4_64;
    uint32_t f0xdc_32;
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[19];
    uint64_t f0xf4_64;
    uint8_t _pad_0xfc[88];
    uint64_t f0x154_64;
    uint64_t f0x15c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a8a160_0) == 356, "");

struct s_145a8a160_0;

extern const v256_t g_146177120;
extern const v256_t g_146177140;
extern const v256_t g_146177160;
extern const v256_t g_146177180;
extern const v256_t g_1461771c0;

struct s_145a8a160_0 *sub_145a8a160(struct s_145a8a160_0 *a1);

#ifdef __cplusplus
}
#endif
