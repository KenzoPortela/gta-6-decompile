#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cdbe10_0 s_1400016d0_33

struct s_140cdbe10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint16_t f0xc8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdbe10_32) == 202, "");

struct s_1400016d0_33;

extern uint64_t g_14aaeb788;

void *sub_140cdbe10(struct s_140cdbe10_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
