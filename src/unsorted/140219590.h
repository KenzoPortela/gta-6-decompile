#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140219590_0 {
    uint8_t _pad_0x0[824];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[4];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[12];
    uint32_t f0x354_32;
    uint64_t f0x358_64;
    uint8_t _pad_0x360[750];
    uint8_t f0x64e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140219590_0) == 1615, "");

struct s_140219590_0;

void sub_140219590(struct s_140219590_0 *a1);

#ifdef __cplusplus
}
#endif
