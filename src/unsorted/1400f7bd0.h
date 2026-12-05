#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400f7bd0_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f7bd0_0) == 32, "");

struct s_1400f7bd0_0;

int8_t sub_1400f7bd0(struct s_1400f7bd0_0 *a1);

#ifdef __cplusplus
}
#endif
