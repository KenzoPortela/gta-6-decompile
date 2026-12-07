#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144217000_32 s_140001440_32
#define s_144217110_16 s_140096f50_193

struct s_144217130_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[112];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[124];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[132];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[12];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[8];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[8];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[8];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[8];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[8];
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[8];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144217130_1) == 484, "");

struct class_1465b7c80;
struct s_140096f50_193;
struct s_144217130_1;

extern const uint8_t g_1465b7c80[];

uint128_t sub_144217000(void);
struct s_144217110_16 *sub_144217110(void);

#ifdef __cplusplus
}
#endif
