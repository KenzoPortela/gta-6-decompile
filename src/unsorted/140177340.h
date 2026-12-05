#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140177340_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140177340_0) == 24, "");

struct s_140177340_0;

struct s_140177340_0 *sub_140177340(struct s_140177340_0 *a1, float a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
