#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14050e550_32 s_140001550_33
#define s_14050e550_33 s_140014c20_0
#define s_14050e550_34 s_140006c10_32
#define s_14050e550_35 s_140003340_34
#define s_14050e550_36 s_140050480_35
#define s_14050e550_37 s_140003730_35
#define s_14050e550_38 s_140057c80_38
#define s_14050e550_39 s_14003aff0_32
#define s_14050e550_40 s_140040480_32
#define s_14050e550_41 s_1400ca9a0_35
#define s_14050e550_42 s_140068c00_35
#define s_14050e550_43 s_140052c00_37
#define s_14050e550_44 s_1400668b0_32
#define s_14050e550_45 s_140060340_1
#define s_14050e550_46 s_14006bd80_33
#define s_14050e550_47 s_1400df830_33
#define s_14050e550_48 s_140032520_53
#define s_14050e550_49 s_1400bf940_32
#define s_14050e740_2 s_14012e770_0

struct s_14050e550_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050e550_1) == 92, "");
struct s_14050e740_1 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050e740_1) == 88, "");
struct s_14050e740_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050e740_32) == 60, "");

struct s_14050e550_1;
struct s_14050e740_1;
struct s_14012e770_0;
#define s_143507f80_0 class_1462e6510
struct class_1462e6510;
#define s_144f3e760_0 class_1462e6510
struct class_1462e6510;

uint64_t sub_14050e550(struct s_143507f80_0 *a1, struct s_14050e550_1 *a2, uint32_t a3);
uint128_t sub_14050e740(struct s_144f3e760_0 *a1, struct s_14050e740_1 *a2, struct s_14050e740_2 *a3);

#ifdef __cplusplus
}
#endif
