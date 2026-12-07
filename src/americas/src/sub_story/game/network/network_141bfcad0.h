#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bfcad0_0 s_1400016d0_33
#define s_141bfcad0_33 s_1400016d0_33

struct s_141bfcad0_32 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1225];
    uint32_t f0x4e4_32;
    uint8_t _pad_0x4e8[116];
    uint8_t f0x55c_8;
    uint8_t _pad_0x55d[8];
    uint8_t f0x565_8;
    uint8_t _pad_0x566[5];
    uint8_t f0x56b_8;
    uint8_t _pad_0x56c[12];
    uint64_t f0x578_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bfcad0_32) == 1408, "");

struct s_1400016d0_33;

int32_t sub_141bfcad0(struct s_141bfcad0_0 *a1);

#ifdef __cplusplus
}
#endif
