#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140252980_0 {
    uint8_t _pad_0x0[5608];
    uint8_t f0x15e8_8;
    uint8_t f0x15e9_8;
    uint8_t _pad_0x15ea[6];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[15];
    uint32_t f0x1600_32;
    uint32_t f0x1604_32;
    uint8_t _pad_0x1608[4];
    uint32_t f0x160c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140252980_0) == 5648, "");

struct s_140252980_0;

int8_t sub_140252980(struct s_140252980_0 *a1);

#ifdef __cplusplus
}
#endif
