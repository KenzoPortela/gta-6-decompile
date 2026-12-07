#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141e32670_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[143616];
    uint32_t f0x23110_32;
    uint8_t _pad_0x23114[4];
    uint64_t f0x23118_64;
    uint64_t f0x23120_64;
    uint32_t f0x23128_32;
    uint8_t _pad_0x2312c[8];
    uint32_t f0x23134_32;
    uint8_t _pad_0x23138[512];
    uint32_t f0x23338_32;
    uint8_t _pad_0x2333c[4];
    uint64_t f0x23340_64;
    uint64_t f0x23348_64;
    uint32_t f0x23350_32;
    uint8_t _pad_0x23354[8];
    uint32_t f0x2335c_32;
    uint64_t f0x23360_64;
    uint32_t f0x23368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e32670_0) == 144236, "");

struct s_141e32670_0;

extern const v256_t g_146161fe0;
extern uint32_t g_147895464;
extern uint32_t g_14ab83e7c;

struct s_141e32670_0 *sub_141e32670(struct s_141e32670_0 *a1);

#ifdef __cplusplus
}
#endif
