#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410307e0_0 s_1400016d0_33
#define s_1410307e0_52 s_14002cd70_0
#define s_1410307e0_54 s_14002eb40_35
#define s_1410307e0_53 s_140038650_32
#define s_1410307e0_47 s_1400d1530_41
#define s_1410307e0_34 s_14000a6e0_32
#define s_1410307e0_35 s_14001b020_1
#define s_1410307e0_37 s_140026270_2
#define s_1410307e0_38 s_140014c20_0
#define s_1410307e0_40 s_14024a040_34
#define s_1410307e0_41 s_14016e410_2
#define s_1410307e0_42 s_140003c30_33
#define s_1410307e0_43 s_1401bd830_32
#define s_1410307e0_44 s_140004550_0
#define s_1410307e0_45 s_1406cdfe0_32
#define s_1410307e0_46 s_140032130_34
#define s_1410307e0_48 s_140032130_34
#define s_1410307e0_50 s_14029c530_1
#define s_1410307e0_51 s_14016a970_38
#define s_1410307e0_55 s_1400095a0_32
#define s_1410307e0_58 s_140066dc0_40
#define s_1410307e0_59 s_1400095a0_32
#define s_1410307e0_62 s_1401e4020_35
#define s_1410307e0_63 s_1400df830_33
#define s_1410307e0_64 s_140001550_33
#define s_1410307e0_66 s_14024a040_34
#define s_1410307e0_67 s_1401037d0_1
#define s_1410307e0_68 s_140001550_33
#define s_1410307e0_69 s_140014c20_0
#define s_1410307e0_70 s_14013b5a0_40
#define s_1410307e0_71 s_1400019e0_34
#define s_1410307e0_72 s_1400019e0_34
#define s_1410307e0_73 s_1400019e0_34

struct s_1410307e0_32 {
    uint8_t _pad_0x0[53];
    uint8_t f0x35_8;
    uint8_t _pad_0x36[74];
    uint64_t f0x80_64;
    uint8_t f0x88_8;
    uint8_t f0x89_8;
    uint8_t _pad_0x8a[70];
    uint64_t f0xd0_64;
    uint8_t f0xd8_8;
    uint8_t f0xd9_8;
    uint8_t _pad_0xda[70];
    uint64_t f0x120_64;
    uint8_t f0x128_8;
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[70];
    uint64_t f0x170_64;
    uint8_t f0x178_8;
    uint8_t f0x179_8;
    uint8_t _pad_0x17a[70];
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint8_t f0x1c8_8;
    uint8_t f0x1c9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410307e0_32) == 458, "");
struct s_1410307e0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410307e0_39) == 18, "");
struct s_1410307e0_49 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410307e0_49) == 73, "");
struct s_1410307e0_56 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410307e0_56) == 16, "");
struct s_1410307e0_57 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410307e0_57) == 40, "");
struct s_1410307e0_60 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410307e0_60) == 16, "");
struct s_1410307e0_61 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410307e0_61) == 40, "");
struct s_1410307e0_65 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410307e0_65) == 44, "");
#define s_1410307e0_36 class_1463e5de0
#define s_1410307e0_33 class_14653e240

struct s_1400016d0_33;

void sub_1410307e0(struct s_1410307e0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
