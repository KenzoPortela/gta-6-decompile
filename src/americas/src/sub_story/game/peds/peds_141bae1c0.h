#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bae1c0_33 s_140057970_32

struct s_141bae1c0_32 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bae1c0_32) == 258, "");

void *sub_141bae1c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
