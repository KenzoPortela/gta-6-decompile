#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a33710_47 s_14006bfa0_0
#define s_140a33710_34 s_140104bc0_38
#define s_140a33710_32 s_140049ac0_32
#define s_140a33710_33 s_140003c30_33
#define s_140a33710_35 s_140561060_33
#define s_140a33710_36 s_140001440_32
#define s_140a33710_37 s_1402fa200_33
#define s_140a33710_38 s_14004a9e0_33
#define s_140a33710_39 s_1408c5260_50
#define s_140a33710_40 s_1402f0ce0_33
#define s_140a33710_41 s_14006a130_0
#define s_140a33710_42 s_140003340_34
#define s_140a33710_43 s_1400e7bc0_33
#define s_140a33710_46 s_14002d130_34
#define s_140a33710_48 s_140061300_0
#define s_140a33710_49 s_1400019e0_34
#define s_140a33710_50 s_1400778c0_32
#define s_140a33710_51 s_140061300_0
#define s_140a33710_52 s_140096f50_37
#define s_140a33710_54 s_1401e0b30_0
#define s_140a33710_55 s_14004a9e0_33

struct s_140a33710_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[530];
    uint8_t f0x222_8;
    uint8_t _pad_0x223[13];
    uint32_t f0x230_32;
    uint32_t f0x234_32;
    uint32_t f0x238_32;
    uint32_t f0x23c_32;
    uint8_t _pad_0x240[240];
    uint32_t f0x330_32;
    uint16_t f0x334_16;
    uint16_t f0x336_16;
    uint16_t f0x338_16;
    uint16_t f0x33a_16;
    uint16_t f0x33c_16;
    uint8_t f0x33e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a33710_0) == 831, "");
struct s_140a33710_44 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[4200];
    uint64_t f0x1180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a33710_44) == 4488, "");
struct s_140a33710_45 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[32];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a33710_45) == 100, "");
struct s_140a33710_53 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[264];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[108];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[3840];
    uint8_t f0x1198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a33710_53) == 4505, "");

struct s_140a33710_0;

extern uint64_t g_146c4e370;

void sub_140a33710(struct s_140a33710_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
