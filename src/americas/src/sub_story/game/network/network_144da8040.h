#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da8040_32 s_140001550_32

struct s_144da8040_33 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
    uint8_t _pad_0x10c0[888];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da8040_33) == 5185, "");

void *sub_144da8040(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
