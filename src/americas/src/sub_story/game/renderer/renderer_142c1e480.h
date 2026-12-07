#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c1e480_33 s_140057970_32

struct s_142c1e480_32 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c1e480_32) == 306, "");

void *sub_142c1e480(uint32_t a1);

#ifdef __cplusplus
}
#endif
