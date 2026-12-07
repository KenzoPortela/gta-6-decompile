#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144dd4340_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd4340_1) == 16, "");
struct s_144dd4340_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
    uint8_t _pad_0xba[118];
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd4340_32) == 306, "");

struct s_144dd4340_1;

void sub_144dd4340(void *a1, struct s_144dd4340_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
