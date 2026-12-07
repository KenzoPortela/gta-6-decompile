#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144e4be50_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[10];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4be50_0) == 21, "");

struct s_144e4be50_0;

void *sub_144e4be50(struct s_144e4be50_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
