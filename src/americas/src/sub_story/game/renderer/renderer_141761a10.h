#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141761a10_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[32];
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[64];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761a10_0) == 188, "");

struct s_141761a10_0;

extern const v256_t g_146178200;
extern const v256_t g_146178220;

struct s_141761a10_0 *sub_141761a10(struct s_141761a10_0 *a1);

#ifdef __cplusplus
}
#endif
