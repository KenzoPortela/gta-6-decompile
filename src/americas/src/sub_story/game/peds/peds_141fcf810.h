#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fcf810_1 s_1400016d0_33
#define s_141fcf810_33 s_14002cd70_0
#define s_141fcf810_34 s_14002cd70_0
#define s_141fcf810_16 s_1402d1a50_50

struct s_141fcf810_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcf810_2) == 72, "");
struct s_141fcf810_32 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[26];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcf810_32) == 61, "");

struct s_1400016d0_33;
struct s_1402d1a50_50;
struct s_141fcf810_2;

struct s_141fcf810_16 *sub_141fcf810(uint64_t a1, struct s_141fcf810_1 *a2, struct s_141fcf810_2 *a3);

#ifdef __cplusplus
}
#endif
