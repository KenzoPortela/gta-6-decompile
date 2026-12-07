#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a785b0_32 s_141a785b0_16
#define s_14186a7b0_0 s_140161050_32

struct s_141a785b0_16 {
    uint8_t _pad_0x0[1328];
    uint64_t f0x530_64;
    uint64_t f0x538_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a785b0_16) == 1344, "");

struct s_140161050_32;

void sub_141a785b0(uint32_t a1, struct s_14186a7b0_0 *a2);

#ifdef __cplusplus
}
#endif
