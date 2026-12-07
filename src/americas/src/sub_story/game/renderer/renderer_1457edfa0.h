#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457edfa0_32 {
    uint8_t _pad_0x0[1776];
    uint32_t f0x6f0_32;
    uint8_t _pad_0x6f4[2190];
    uint8_t f0xf82_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457edfa0_32) == 3971, "");

int32_t sub_1457edfa0(uint16_t a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
