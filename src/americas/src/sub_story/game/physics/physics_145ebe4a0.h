#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ebe4a0_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[48];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[184];
    uint8_t f0x180_8;
    uint8_t _pad_0x181[35];
    uint64_t f0x1a4_64;
    uint32_t f0x1ac_32;
    uint16_t f0x1b0_16;
    uint8_t _pad_0x1b2[2];
    uint64_t f0x1b4_64;
    uint8_t _pad_0x1bc[176];
    uint32_t f0x26c_32;
    uint16_t f0x270_16;
    uint8_t _pad_0x272[2];
    uint64_t f0x274_64;
    uint8_t f0x27c_8;
    uint8_t _pad_0x27d[3];
    uint32_t f0x280_32;
    uint16_t f0x284_16;
    uint8_t f0x286_8;
    uint8_t _pad_0x287[1];
    uint32_t f0x288_32;
    uint64_t f0x28c_64;
    uint64_t f0x294_64;
    uint8_t f0x29c_8;
    uint8_t _pad_0x29d[3];
    uint32_t f0x2a0_32;
    uint16_t f0x2a4_16;
    uint8_t f0x2a6_8;
    uint8_t _pad_0x2a7[1];
    uint64_t f0x2a8_64;
    uint8_t f0x2b0_8;
    uint8_t _pad_0x2b1[3];
    uint32_t f0x2b4_32;
    uint32_t f0x2b8_32;
    uint8_t f0x2bc_8;
    uint32_t f0x2bd_32;
    uint16_t f0x2c1_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ebe4a0_0) == 707, "");

struct s_145ebe4a0_0;

extern const v256_t g_146163a60;
extern const v256_t g_146163aa0;

struct s_145ebe4a0_0 *sub_145ebe4a0(struct s_145ebe4a0_0 *a1);

#ifdef __cplusplus
}
#endif
