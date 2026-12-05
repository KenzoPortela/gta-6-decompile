#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a82910_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[180];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint16_t f0xfa_16;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint16_t f0x10a_16;
    uint8_t _pad_0x10c[4];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a82910_0) == 273, "");

struct s_140a82910_0;

void sub_140a82910(struct s_140a82910_0 *a1);

#ifdef __cplusplus
}
#endif
