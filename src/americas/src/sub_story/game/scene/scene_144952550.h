#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144952590_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[40];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[40];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[40];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[40];
    uint64_t f0x1b0_64;
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[4];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[24];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[8];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144952590_0) == 500, "");

struct s_144952590_0;

struct s_144952590_0 *sub_144952550(void);
void sub_144952580(uint64_t a1, struct s_144952590_0 *a2);
struct s_144952590_0 *sub_144952590(struct s_144952590_0 *a1);

#ifdef __cplusplus
}
#endif
