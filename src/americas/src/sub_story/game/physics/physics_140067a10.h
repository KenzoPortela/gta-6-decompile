#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140067a10_0 {
    uint8_t _pad_0x0[487992];
    uint32_t f0x77238_32;
    uint8_t _pad_0x7723c[4100];
    uint32_t f0x78240_32;
    uint8_t _pad_0x78244[4];
    uint64_t f0x78248_64;
    uint64_t f0x78250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140067a10_0) == 492120, "");

struct s_140067a10_0;

void *sub_140067a10(struct s_140067a10_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
