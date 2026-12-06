#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404b7120_32 s_140001140_32
#define s_1404b7120_35 s_1400ca9a0_35

struct s_1404b7120_2 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[340];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[48];
    uint8_t f0x208_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b7120_2) == 521, "");
struct s_1404b7120_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b7120_33) == 16, "");
struct s_1404b7120_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b7120_34) == 32, "");

struct s_1404b7120_2;

void *sub_1404b7120(int32_t a1, uint32_t a2, struct s_1404b7120_2 *a3);

#ifdef __cplusplus
}
#endif
