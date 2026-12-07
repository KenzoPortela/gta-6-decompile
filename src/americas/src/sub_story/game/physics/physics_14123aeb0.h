#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14123aeb0_0 {
    uint8_t _pad_0x0[164];
    uint64_t f0xa4_64;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint8_t f0xb8_8;
    uint16_t f0xb9_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123aeb0_0) == 187, "");

struct s_14123aeb0_0;

void sub_14123aeb0(struct s_14123aeb0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
