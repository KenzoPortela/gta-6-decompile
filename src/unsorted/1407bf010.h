#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407bf0a0_2 s_1401eb240_34
#define s_1407bf0a0_32 s_140545e30_1
#define s_1407bf010_0 s_140005030_32
#define s_1407bf0a0_0 s_140094bc0_1
#define s_1407bf0a0_33 s_140001440_34
#define s_1407bf0a0_34 s_140050480_35
#define s_1407bf0a0_36 s_14003aff0_32
#define s_1407bf0a0_38 s_1400b1780_35

struct s_1407bf0a0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bf0a0_35) == 282, "");
struct s_1407bf0a0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bf0a0_37) == 24, "");
struct s_1407bf0a0_39 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bf0a0_39) == 128, "");

struct s_140005030_32;
struct s_140094bc0_1;
struct s_1401eb240_34;
#define s_144ef66b0_0 class_1463e5de0
struct class_1463e5de0;

void sub_1407bf010(struct s_1407bf010_0 *a1, struct s_144ef66b0_0 *a2, uint32_t a3, uint32_t a4);
void sub_1407bf0a0(struct s_1407bf0a0_0 *a1, uint32_t a2, struct s_1407bf0a0_2 *a3);

#ifdef __cplusplus
}
#endif
