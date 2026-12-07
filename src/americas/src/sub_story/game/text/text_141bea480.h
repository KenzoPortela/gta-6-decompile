#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bea480_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint16_t f0x54_16;
    uint8_t f0x56_8;
    uint8_t _pad_0x57[17];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[64];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[40];
    uint64_t f0xe4_64;
    uint8_t _pad_0xec[184];
    uint64_t f0x1a4_64;
    uint8_t f0x1ac_8;
    uint8_t _pad_0x1ad[67];
    uint64_t f0x1f0_64;
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bea480_0) == 508, "");

struct s_141bea480_0;

extern const v256_t g_1461753e0;
extern const v256_t g_146175400;
extern const v256_t g_146175440;
extern const v256_t g_146175460;

struct s_141bea480_0 *sub_141bea480(struct s_141bea480_0 *a1);

#ifdef __cplusplus
}
#endif
