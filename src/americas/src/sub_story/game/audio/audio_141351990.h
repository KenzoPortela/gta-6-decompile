#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141351990_32 {
    uint8_t _pad_0x0[57];
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[1298];
    uint32_t f0x54c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141351990_32) == 1360, "");

int8_t sub_141351990(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
