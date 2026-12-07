#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a9d7b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[64];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[44];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[2];
    uint64_t f0xdc_64;
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[3];
    uint64_t f0xe8_64;
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[3];
    uint64_t f0xf4_64;
    uint32_t f0xfc_32;
    uint8_t f0x100_8;
    uint8_t _pad_0x101[3];
    uint32_t f0x104_32;
    uint8_t f0x108_8;
    uint8_t _pad_0x109[19];
    uint64_t f0x11c_64;
    uint32_t f0x124_32;
    uint8_t f0x128_8;
    uint8_t _pad_0x129[19];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a9d7b0_0) == 320, "");

struct s_145a9d7b0_0;

extern const v256_t g_146166f40;
extern const v256_t g_146166f80;

struct s_145a9d7b0_0 *sub_145a9d7b0(struct s_145a9d7b0_0 *a1);

#ifdef __cplusplus
}
#endif
