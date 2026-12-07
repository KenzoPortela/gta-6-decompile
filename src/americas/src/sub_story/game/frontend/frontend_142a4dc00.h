#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a4dc00_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint16_t f0x72_16;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
    uint16_t f0x82_16;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[2];
    uint16_t f0x92_16;
    uint8_t _pad_0x94[12];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[2];
    uint16_t f0xaa_16;
    uint8_t _pad_0xac[12];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[2];
    uint16_t f0xc2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4dc00_0) == 196, "");

struct s_142a4dc00_0;

void sub_142a4dc00(struct s_142a4dc00_0 *a1);

#ifdef __cplusplus
}
#endif
