#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14571b1f0_1 s_143b16e60_38
#define s_14571b1f0_32 s_1400095a0_32
#define s_14571b1f0_33 s_140001440_32

struct s_14571b1f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[7];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[328];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[144];
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14571b1f0_0) == 532, "");

struct s_14571b1f0_0;
struct s_143b16e60_38;

uint64_t sub_14571b1f0(struct s_14571b1f0_0 *a1, struct s_14571b1f0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
