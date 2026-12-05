#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be4ed0_33 s_140001440_32

struct s_140be4ed0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be4ed0_32) == 2208, "");

uint64_t sub_140be4ed0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
