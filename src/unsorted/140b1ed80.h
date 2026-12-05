#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b1ed80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[70];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1ed80_0) == 98, "");

struct s_140b1ed80_0;

void *sub_140b1ed80(struct s_140b1ed80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
