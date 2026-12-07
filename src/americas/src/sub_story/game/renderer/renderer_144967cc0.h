#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144967ce0_33 s_1400ca9a0_35

struct s_144967ce0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144967ce0_32) == 24, "");

void *sub_144967cc0(uint32_t a1, void *a2);
void *sub_144967ce0(void *a1);

#ifdef __cplusplus
}
#endif
