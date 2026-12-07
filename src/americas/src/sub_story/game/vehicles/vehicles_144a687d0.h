#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a687d0_0 s_1400fe9c0_0

struct s_144a687d0_1 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a687d0_1) == 68, "");

struct s_1400fe9c0_0;
struct s_144a687d0_1;

int8_t sub_144a687d0(struct s_144a687d0_0 *a1, struct s_144a687d0_1 *a2);

#ifdef __cplusplus
}
#endif
