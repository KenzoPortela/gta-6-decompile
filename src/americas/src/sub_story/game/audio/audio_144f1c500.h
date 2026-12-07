#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f1c500_0 s_1400915b0_0
#define s_144f1c500_33 s_140001440_32
#define s_144f1c500_34 s_140081150_36

struct s_144f1c500_32 {
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[30];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f1c500_32) == 65, "");

struct s_1400915b0_0;

void sub_144f1c500(struct s_144f1c500_0 *a1);
int8_t sub_144f1c5c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
