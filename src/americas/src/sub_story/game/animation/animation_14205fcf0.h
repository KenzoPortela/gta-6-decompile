#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205fcf0_33 s_1402ca680_0
#define s_14205fcf0_34 s_140002320_36

struct s_14205fcf0_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[65];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205fcf0_32) == 290, "");

void *sub_14205fcf0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
