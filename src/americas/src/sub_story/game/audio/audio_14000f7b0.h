#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14000f7b0_2 {
    uint8_t _pad_0x0[1648];
    uint64_t f0x670_64;
    uint64_t f0x678_64;
    uint64_t f0x680_64;
    uint64_t f0x688_64;
    uint8_t _pad_0x690[324];
    uint32_t f0x7d4_32;
    uint8_t _pad_0x7d8[20];
    uint32_t f0x7ec_32;
    uint8_t _pad_0x7f0[8];
    uint32_t f0x7f8_32;
    uint8_t _pad_0x7fc[6];
    uint8_t f0x802_8;
    uint8_t _pad_0x803[4];
    uint8_t f0x807_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000f7b0_2) == 2056, "");

struct s_14000f7b0_2;

extern const v256_t g_14615f3e0;
extern const v256_t g_14615f400;
extern const v256_t g_14615f420;
extern const v256_t g_14615f440;

void sub_14000f7b0(void *a1, uint32_t a2, struct s_14000f7b0_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
