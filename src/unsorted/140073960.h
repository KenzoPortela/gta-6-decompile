#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140073960_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[80];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[2];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140073960_32) == 96, "");

float sub_140073960(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
