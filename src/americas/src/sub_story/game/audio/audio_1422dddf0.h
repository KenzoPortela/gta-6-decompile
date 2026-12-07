#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422dddf0_32 s_140450750_33
#define s_1422dddf0_33 s_140005030_32

struct s_1422dddf0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[1053];
    uint8_t f0x487_8;
    uint8_t _pad_0x488[28];
    uint32_t f0x4a4_32;
    uint8_t _pad_0x4a8[32];
    uint8_t f0x4c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422dddf0_0) == 1225, "");

struct s_1422dddf0_0;

uint64_t sub_1422dddf0(struct s_1422dddf0_0 *a1);

#ifdef __cplusplus
}
#endif
