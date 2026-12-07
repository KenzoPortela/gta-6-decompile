#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a9d930_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[18];
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[80];
    uint64_t f0x9c_64;
    uint8_t _pad_0xa4[16];
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
    uint16_t f0xc0_16;
    uint8_t _pad_0xc2[2];
    uint32_t f0xc4_32;
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[19];
    uint64_t f0xdc_64;
    uint64_t f0xe4_64;
    uint32_t f0xec_32;
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[19];
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint16_t f0x110_16;
    uint8_t _pad_0x112[34];
    uint64_t f0x134_64;
    uint32_t f0x13c_32;
    uint8_t f0x140_8;
    uint8_t _pad_0x141[19];
    uint64_t f0x154_64;
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[32];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[32];
    uint32_t f0x1a4_32;
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a9d930_0) == 425, "");

struct s_145a9d930_0;

extern const v256_t g_146166c60;
extern const v256_t g_146166c80;
extern const v256_t g_146166d20;
extern const v256_t g_146166d80;
extern const v256_t g_146166da0;

struct s_145a9d930_0 *sub_145a9d930(struct s_145a9d930_0 *a1);

#ifdef __cplusplus
}
#endif
