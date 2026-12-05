#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140bb47e0_32 {
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[8];
    uint16_t f0x1e8_16;
    uint8_t _pad_0x1ea[2];
    uint16_t f0x1ec_16;
    uint16_t f0x1ee_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb47e0_32) == 496, "");
struct s_140bb47e0_33 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[20];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb47e0_33) == 112, "");

extern uint8_t g_148002f00[];
extern uint64_t g_148002f08;

void sub_140bb47e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
