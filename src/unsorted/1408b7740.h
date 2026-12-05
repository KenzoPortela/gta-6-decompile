#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408b7740_0 {
    uint8_t _pad_0x0[1424];
    uint64_t f0x590_64;
    uint64_t f0x598_64;
    uint8_t _pad_0x5a0[336];
    uint64_t f0x6f0_64;
    uint8_t f0x6f8_8;
    uint8_t f0x6f9_8;
    uint8_t f0x6fa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b7740_0) == 1787, "");

struct s_1408b7740_0;

uint64_t sub_1408b7740(struct s_1408b7740_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
