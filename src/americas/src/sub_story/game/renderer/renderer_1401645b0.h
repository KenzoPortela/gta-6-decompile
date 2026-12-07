#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401645b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[280];
    uint8_t f0x1ec_8;
    uint8_t _pad_0x1ed[99];
    union { uint32_t f0x250_32; float f0x250_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401645b0_0) == 596, "");

struct s_1401645b0_0;

uint64_t sub_1401645b0(struct s_1401645b0_0 *a1);

#ifdef __cplusplus
}
#endif
