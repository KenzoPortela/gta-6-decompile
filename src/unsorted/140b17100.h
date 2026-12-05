#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b17100_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[46];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b17100_32) == 68, "");

int8_t sub_140b17100(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
