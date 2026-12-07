#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144653330_1 s_1400016d0_33
#define s_144653330_32 s_140050480_35
#define s_144653330_33 s_1403e6e60_35
#define s_144653330_36 s_1403e6e60_35
#define s_144653330_37 s_140001440_34
#define s_144653330_38 s_140a3b8f0_37
#define s_144653330_40 s_140057c80_38

struct s_144653330_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144653330_34) == 282, "");
struct s_144653330_35 {
    uint8_t _pad_0x0[844];
    uint32_t f0x34c_32;
    uint32_t f0x350_32;
    uint8_t _pad_0x354[4];
    uint32_t f0x358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144653330_35) == 860, "");
struct s_144653330_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144653330_39) == 24, "");
#define s_144653330_0 class_146660100

struct class_146660100;
struct s_1400016d0_33;

int32_t sub_144653330(struct class_146660100 *a1, struct s_144653330_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
