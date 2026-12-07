#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410eabc0_32 s_140007210_32
#define s_1410eabc0_33 s_140001440_32

struct s_1410eabc0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410eabc0_34) == 24, "");

void *sub_1410eabc0(uint32_t a1, uint32_t a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
