#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14256e7d0_32 s_14046d820_33

struct s_14256e7d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256e7d0_0) == 16, "");
struct s_14256e7d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256e7d0_33) == 40, "");

struct s_14256e7d0_0;

uint64_t sub_14256e7d0(struct s_14256e7d0_0 *a1);

#ifdef __cplusplus
}
#endif
