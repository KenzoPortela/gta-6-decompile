#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c820b0_32 s_1400189b0_35

struct s_141c820b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[90];
    uint16_t f0x7a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c820b0_0) == 124, "");

struct s_141c820b0_0;

void sub_141c820b0(struct s_141c820b0_0 *a1);

#ifdef __cplusplus
}
#endif
