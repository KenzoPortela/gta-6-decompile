#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438ceca0_32 s_140001440_32
#define s_1438ceca0_33 s_14006a130_0
#define s_1438ced20_32 s_140082570_33

struct s_1438ceca0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1318];
    uint8_t f0x5fa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438ceca0_0) == 1531, "");

struct s_1438ceca0_0;

int8_t sub_1438ceca0(struct s_1438ceca0_0 *a1);
uint64_t sub_1438ced20(uint32_t a1);

#ifdef __cplusplus
}
#endif
