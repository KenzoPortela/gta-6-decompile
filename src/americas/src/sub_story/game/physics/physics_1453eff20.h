#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453eff20_33 s_14000e2a0_36
#define s_1453eff20_0 s_144a5fd60_0
#define s_1453f07a0_0 s_144a5fd60_0
#define s_1453f07a0_37 s_144a5fd60_32
#define s_1453eff20_32 s_140001440_34
#define s_1453eff20_35 s_1438676f0_34
#define s_1453eff20_36 s_1400095e0_32
#define s_1453eff20_37 s_140883a50_36
#define s_1453eff20_38 s_1400095e0_32
#define s_1453f07a0_2 s_140001440_32
#define s_1453f07a0_32 s_140005a50_0
#define s_1453f07a0_33 s_1400019e0_34
#define s_1453f07a0_34 s_140001440_32
#define s_1453f07a0_40 s_1404ca8a0_34
#define s_1453f07a0_42 s_142e3a880_33
#define s_1453f07a0_43 s_140049ac0_43
#define s_1453f07a0_44 s_140049ac0_43
#define s_1453f07a0_45 s_140830bb0_33
#define s_1453f07a0_46 s_144eb2660_46
#define s_1453f07a0_47 s_140001440_34
#define s_1453f07a0_48 s_140002320_36

struct s_1453f07a0_36 {
    uint8_t _pad_0x0[15920];
    uint64_t f0x3e30_64;
    uint32_t f0x3e38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f07a0_36) == 15932, "");
struct s_1453f07a0_38 {
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
    uint8_t f0x1a8_8;
    uint8_t _pad_0x1a9[3];
    uint32_t f0x1ac_32;
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[1168];
    uint8_t f0x644_8;
    uint8_t _pad_0x645[315];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[56];
    uint8_t f0x7c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f07a0_38) == 1985, "");
struct s_1453f07a0_39 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f07a0_39) == 4264, "");
struct s_1453f07a0_41 {
    uint8_t _pad_0x0[4688];
    uint64_t f0x1250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f07a0_41) == 4696, "");
struct s_1453f07a0_49 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f07a0_49) == 65, "");
#define s_1453eff20_34 class_1461f7650
#define s_1453f07a0_35 class_1461f7650

struct s_144a5fd60_0;
struct s_144a5fd60_0;
struct s_140001440_32;

void sub_1453eff20(struct s_1453eff20_0 *a1);
void sub_1453f0740(void *a1, void *a2, int32_t a3);
void sub_1453f07a0(struct s_1453f07a0_0 *a1, int32_t a2, struct s_1453f07a0_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
