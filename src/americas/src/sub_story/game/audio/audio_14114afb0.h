#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14114b320_0 s_1400016d0_33
#define s_14114b320_36 s_1400016d0_33
#define s_14114aff0_39 s_14002ca80_1
#define s_14114b320_60 s_14002ca80_1
#define s_14114aff0_1 s_1401936f0_32
#define s_14114b320_1 s_1401936f0_32
#define s_14114aff0_36 s_1401936f0_33
#define s_14114b320_44 s_1401936f0_33
#define s_14114afb0_32 s_140007210_32
#define s_14114aff0_32 s_14006ba10_33
#define s_14114aff0_34 s_140bdb990_32
#define s_14114aff0_35 s_140569330_33
#define s_14114aff0_37 s_140168500_37
#define s_14114aff0_38 s_140003340_34
#define s_14114aff0_40 s_140086830_45
#define s_14114aff0_41 s_140086830_45
#define s_14114aff0_42 s_1401bd830_32
#define s_14114aff0_43 s_140086830_45
#define s_14114b320_32 s_140001550_32
#define s_14114b320_33 s_140049ac0_32
#define s_14114b320_34 s_14004a9e0_33
#define s_14114b320_35 s_140014c60_34
#define s_14114b320_37 s_14019bd50_35
#define s_14114b320_38 s_140003a10_33
#define s_14114b320_39 s_140038eb0_34
#define s_14114b320_43 s_140026960_0
#define s_14114b320_45 s_140001440_32
#define s_14114b320_46 s_14006bc20_32
#define s_14114b320_49 s_140052c00_37
#define s_14114b320_50 s_140003340_34
#define s_14114b320_51 s_140003a10_33
#define s_14114b320_52 s_140001440_32
#define s_14114b320_54 s_14003d350_38
#define s_14114b320_55 s_140003340_34
#define s_14114b320_56 s_1402720a0_2
#define s_14114b320_57 s_1400d0d50_35
#define s_14114b320_58 s_140003340_34
#define s_14114b320_61 s_140003340_34
#define s_14114b320_65 s_140040480_32
#define s_14114b320_66 s_1400955c0_34
#define s_14114b320_67 s_140086830_45
#define s_14114b320_68 s_140086830_45

struct s_14114b320_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[238];
            uint32_t f0x304_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
            uint8_t _pad1_0x216[241];
            uint8_t f0x307_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114b320_40) == 776, "");
struct s_14114b320_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114b320_42) == 16, "");
struct s_14114b320_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114b320_47) == 16, "");
struct s_14114b320_48 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[156];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114b320_48) == 256, "");
struct s_14114b320_53 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[1312];
            uint8_t f0x558_8;
            uint8_t f0x559_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1368];
            uint16_t f0x558_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114b320_53) == 1370, "");
struct s_14114b320_62 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114b320_62) == 48, "");
struct s_14114b320_63 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114b320_63) == 40, "");
struct s_14114b320_64 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[119];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114b320_64) == 144, "");
#define s_14114aff0_33 class_146208640
#define s_14114b320_59 class_146208640
#define s_14114b320_41 class_1463e5de0

struct s_1401936f0_32;
struct s_1400016d0_33;
struct s_1401936f0_32;

void sub_14114afb0(uint64_t a1, struct s_14114aff0_1 *a2);
void sub_14114aff0(uint64_t a1, struct s_14114aff0_1 *a2);
void sub_14114b320(struct s_14114b320_0 *a1, struct s_14114b320_1 *a2);

#ifdef __cplusplus
}
#endif
