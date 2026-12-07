#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a213c0_32 s_14000cce0_41

struct s_142a213c0_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[2];
    uint16_t f0x62_16;
    uint8_t _pad_0x64[20];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[2];
    uint16_t f0x82_16;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[2];
    uint16_t f0x92_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a213c0_1) == 148, "");

struct s_142a213c0_1;

void sub_142a213c0(uint64_t a1, struct s_142a213c0_1 *a2);

#ifdef __cplusplus
}
#endif
