#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437a2e60_33 s_140005030_32

struct s_1437a2e60_32 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint16_t f0x138_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a2e60_32) == 314, "");

void sub_1437a2e60(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
