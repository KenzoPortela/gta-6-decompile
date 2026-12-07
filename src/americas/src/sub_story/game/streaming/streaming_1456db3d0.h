#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456db3d0_0 s_14007b980_0

struct s_1456db3d0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[6];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456db3d0_1) == 54, "");

struct s_14007b980_0;
struct s_1456db3d0_1;

void sub_1456db3d0(struct s_1456db3d0_0 *a1, struct s_1456db3d0_1 *a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
