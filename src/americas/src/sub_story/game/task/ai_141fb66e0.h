#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb66e0_33 s_141fb66e0_16

struct s_141fb66e0_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[148];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[132];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[128];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[132];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb66e0_16) == 620, "");
struct s_141fb66e0_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[148];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[132];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[128];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[132];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb66e0_32) == 620, "");

void sub_141fb66e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
