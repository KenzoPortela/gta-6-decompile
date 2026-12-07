#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a6b1b0_33 s_1400095e0_32
#define s_143a6b1b0_34 s_14041bc50_35
#define s_143a6b1b0_35 s_1400095e0_32

struct s_143a6b1b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6b1b0_32) == 40, "");
struct s_143a6b1b0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6b1b0_36) == 40, "");

void sub_143a6b1b0(void);

#ifdef __cplusplus
}
#endif
