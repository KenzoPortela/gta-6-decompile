#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406815b0_0 {
    uint8_t _pad_0x0[1312];
    uint64_t f0x520_64;
    uint8_t _pad_0x528[24];
    uint16_t f0x540_16;
    uint8_t _pad_0x542[54];
    uint16_t f0x578_16;
    uint8_t _pad_0x57a[54];
    uint16_t f0x5b0_16;
    uint8_t _pad_0x5b2[54];
    uint16_t f0x5e8_16;
    uint8_t _pad_0x5ea[150];
    uint8_t f0x680_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406815b0_0) == 1665, "");

struct s_1406815b0_0;

int16_t sub_1406815b0(struct s_1406815b0_0 *a1);

#ifdef __cplusplus
}
#endif
