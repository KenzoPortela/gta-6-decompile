#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140038300_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140038300_0) == 72, "");
struct s_140038300_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[14];
    uint16_t f0x1a_16;
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[1];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140038300_32) == 52, "");

struct s_140038300_0;

uint64_t sub_140038300(struct s_140038300_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
