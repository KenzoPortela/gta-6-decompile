#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14028b720_33 s_1401c0190_33
#define s_14028b720_34 s_140051d40_34
#define s_14028b720_35 s_1400065c0_32

struct s_14028b720_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[105];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028b720_32) == 290, "");

uint64_t sub_14028b720(uint32_t a1);

#ifdef __cplusplus
}
#endif
