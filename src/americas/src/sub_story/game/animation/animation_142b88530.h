#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b88530_32 s_140001440_32

struct s_142b88530_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[11];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b88530_0) == 56, "");

struct s_142b88530_0;

void sub_142b88530(struct s_142b88530_0 *a1);

#ifdef __cplusplus
}
#endif
