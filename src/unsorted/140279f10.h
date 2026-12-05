#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140279f10_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140279f10_0) == 100, "");

struct s_140279f10_0;

uint128_t sub_140279f10(struct s_140279f10_0 *a1);

#ifdef __cplusplus
}
#endif
