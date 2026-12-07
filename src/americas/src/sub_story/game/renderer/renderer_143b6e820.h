#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b6e820_32 s_1400095e0_32
#define s_143b6e820_34 s_1400262f0_0
#define s_143b6e9c0_32 s_1400262f0_0

struct s_143b6e820_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[124];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[64];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b6e820_0) == 296, "");
struct s_143b6e820_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b6e820_33) == 40, "");

struct s_143b6e820_0;

void sub_143b6e820(struct s_143b6e820_0 *a1, uint32_t a2);
void *sub_143b6e9c0(uint32_t a1);
uint64_t sub_143b6eaa0(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
