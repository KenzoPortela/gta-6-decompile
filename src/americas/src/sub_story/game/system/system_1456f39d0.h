#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456f39d0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f39d0_0) == 20, "");

struct s_1456f39d0_0;

struct s_1456f39d0_0 *sub_1456f39d0(struct s_1456f39d0_0 *a1, uint16_t a2, float a3);

#ifdef __cplusplus
}
#endif
