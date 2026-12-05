#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400f25f0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[44];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[44];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[44];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[44];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[44];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f25f0_0) == 372, "");
struct s_1400f25f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f25f0_32) == 24, "");

struct s_1400f25f0_0;

void sub_1400f25f0(struct s_1400f25f0_0 *a1);

#ifdef __cplusplus
}
#endif
