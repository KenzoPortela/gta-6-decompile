#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14104b7e0_32 s_1400016d0_33
#define s_14104b750_0 s_140007210_32
#define s_14104b750_32 s_1400e7bc0_33
#define s_14104b750_33 s_1400e7bc0_34
#define s_14104b7e0_33 s_140561060_33
#define s_14104b7e0_34 s_14036a2e0_0

struct s_14104b7e0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[183];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[16];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[16];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[65];
    uint8_t f0x16d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b7e0_0) == 366, "");

struct s_140007210_32;
struct s_14104b7e0_0;

void sub_14104b750(struct s_14104b750_0 *a1);
uint64_t sub_14104b7e0(struct s_14104b7e0_0 *a1);

#ifdef __cplusplus
}
#endif
