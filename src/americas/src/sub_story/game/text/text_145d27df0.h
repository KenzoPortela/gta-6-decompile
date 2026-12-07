#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141564050_0 s_1400016d0_33

struct s_145d27df0_32 {
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[1849];
    uint16_t f0x7fa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d27df0_32) == 2044, "");

struct s_1400016d0_33;

uint64_t sub_145d27df0(struct s_141564050_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
