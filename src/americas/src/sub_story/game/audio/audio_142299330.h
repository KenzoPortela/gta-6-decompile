#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142299330_33 s_140073030_34

struct s_142299330_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142299330_32) == 64, "");

uint64_t sub_142299330(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
