#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a95c30_33 s_14056f5c0_33

struct s_142a95c30_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a95c30_1) == 28, "");
struct s_142a95c30_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a95c30_32) == 52, "");

struct s_142a95c30_1;

void sub_142a95c30(uint64_t a1, struct s_142a95c30_1 *a2);

#ifdef __cplusplus
}
#endif
