#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205d740_0 s_140007210_32

struct s_14205d740_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[65];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205d740_32) == 290, "");

struct s_140007210_32;

int8_t sub_14205d740(struct s_14205d740_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
