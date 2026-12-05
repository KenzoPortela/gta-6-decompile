#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141169170_1 s_1400016d0_33
#define s_141169170_33 s_140001440_32
#define s_141169170_34 s_14000e2a0_37
#define s_141169170_35 s_1400ce820_33
#define s_141169170_36 s_1401f7500_49
#define s_141169170_37 s_140082570_33

struct s_141169170_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141169170_32) == 2208, "");
struct s_141169170_39 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[684];
    uint8_t f0x380_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141169170_39) == 897, "");
#define s_141169170_38 class_14653e240

struct s_1400016d0_33;
#define s_141169360_0 class_146535670
struct class_146535670;

int32_t sub_141169170(struct s_141169360_0 *a1, struct s_141169170_1 *a2);

#ifdef __cplusplus
}
#endif
