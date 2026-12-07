#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458ae320_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t f0x90_8;
    uint8_t _pad_0x91[23];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[23];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[23];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[23];
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[23];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[23];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ae320_0) == 289, "");

struct s_1458ae320_0;

extern v256_t g_14ab56888;
extern uint8_t g_14ab56898[];
extern v256_t g_14ab568a8;
extern uint8_t g_14ab568b8[];
extern v256_t g_14ab568c8;
extern uint8_t g_14ab568d8[];
extern v256_t g_14ab568e8;
extern v256_t g_14ab568f8;
extern uint8_t g_14ab56908[];

void sub_1458ae320(struct s_1458ae320_0 *a1);

#ifdef __cplusplus
}
#endif
