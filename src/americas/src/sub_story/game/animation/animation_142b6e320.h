#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b6e320_0 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[63];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6e320_0) == 88, "");

struct s_142b6e320_0;

void sub_142b6e320(struct s_142b6e320_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
