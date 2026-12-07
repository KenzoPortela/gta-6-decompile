#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420fdc20_32 s_140001440_34

struct s_1420fdc20_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fdc20_0) == 24, "");
struct s_1420fdc20_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[56];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fdc20_33) == 148, "");

struct s_1420fdc20_0;

uint64_t sub_1420fdc20(struct s_1420fdc20_0 *a1);

#ifdef __cplusplus
}
#endif
