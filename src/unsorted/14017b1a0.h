#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14017b1a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[574];
    uint8_t f0x26e_8;
    uint8_t _pad_0x26f[157];
    uint8_t f0x30c_8;
    uint8_t _pad_0x30d[3];
    uint64_t f0x310_64;
    uint8_t _pad_0x318[2032];
    uint64_t f0xb08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017b1a0_0) == 2832, "");

struct s_14017b1a0_0;

uint128_t sub_14017b1a0(struct s_14017b1a0_0 *a1, uint8_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
