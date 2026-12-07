#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400ff2c0_3 s_1400016d0_33

struct s_1400ff2c0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ff2c0_1) == 34, "");

struct s_1400ff2c0_1;
struct s_1400016d0_33;

void sub_1400ff2c0(uint64_t a1, struct s_1400ff2c0_1 *a2, uint64_t a3, struct s_1400ff2c0_3 *a4);

#ifdef __cplusplus
}
#endif
