#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458a39a0_0 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[4];
    uint8_t f0xec_8;
    uint8_t _pad_0xed[11];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a39a0_0) == 256, "");

struct s_1458a39a0_0;

void sub_1458a39a0(struct s_1458a39a0_0 *a1);

#ifdef __cplusplus
}
#endif
