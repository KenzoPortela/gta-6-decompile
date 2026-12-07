#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141be0e00_42 s_1400e24b0_32
#define s_141be0e00_44 s_1400e24b0_32
#define s_141be0e00_36 s_14010ab40_32
#define s_141be0e00_37 s_14010ab40_32
#define s_141be0e00_0 s_14036ec40_0
#define s_141be0e00_32 s_14039dc10_41
#define s_141be0e00_33 s_14039dc10_41
#define s_141be0e00_35 s_14039dc10_70
#define s_141be0e00_39 s_1407133b0_0
#define s_141be0e00_40 s_140cf3820_35
#define s_141be0e00_43 s_14039dc10_46
#define s_141be0e00_63 s_140940800_62
#define s_141be0e00_67 s_140218410_32
#define s_141be0e00_70 s_140066dc0_40
#define s_141be0e00_71 s_140141810_42
#define s_141be0e00_72 s_1404e1ec0_0
#define s_141be0e00_73 s_1404e1ec0_0
#define s_141be0e00_74 s_140218410_32
#define s_141be0e00_76 s_140003fc0_36

struct s_141be0e00_38 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_38) == 64, "");
struct s_141be0e00_41 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_41) == 136, "");
struct s_141be0e00_46 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[15078];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_46) == 15160, "");
struct s_141be0e00_48 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[128];
            uint64_t f0x90_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_48) == 152, "");
struct s_141be0e00_49 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[188];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[8];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint64_t f0xfc_64;
    uint16_t f0x104_16;
    uint8_t _pad_0x106[502];
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_49) == 768, "");
struct s_141be0e00_50 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_50) == 74, "");
struct s_141be0e00_51 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_51) == 40, "");
struct s_141be0e00_52 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[154];
    uint8_t f0xaa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_52) == 171, "");
struct s_141be0e00_53 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[188];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[8];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint64_t f0xfc_64;
    uint16_t f0x104_16;
    uint8_t _pad_0x106[90];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[400];
    union { uint32_t f0x2f4_32; float f0x2f4_f32; };
    uint8_t _pad_0x2f8[1561];
    uint8_t f0x911_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_53) == 2322, "");
struct s_141be0e00_54 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_54) == 48, "");
struct s_141be0e00_55 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[128];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_55) == 152, "");
struct s_141be0e00_57 {
    uint8_t _pad_0x0[170];
    uint8_t f0xaa_8;
    uint8_t _pad_0xab[153];
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint8_t _pad_0x148[4];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_57) == 336, "");
struct s_141be0e00_58 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[336];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[400];
    union { uint32_t f0x2f4_32; float f0x2f4_f32; };
    uint8_t _pad_0x2f8[1561];
    uint8_t f0x911_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_58) == 2322, "");
struct s_141be0e00_59 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_59) == 48, "");
struct s_141be0e00_60 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[103];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[2];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_60) == 156, "");
struct s_141be0e00_61 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[572];
    uint32_t f0x24c_32;
    uint8_t _pad_0x250[464];
    uint8_t f0x420_8;
    uint8_t _pad_0x421[103];
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_61) == 1164, "");
struct s_141be0e00_62 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[284];
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint8_t _pad_0x148[4];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_62) == 336, "");
struct s_141be0e00_64 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[200];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_64) == 220, "");
struct s_141be0e00_65 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[176];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_65) == 220, "");
struct s_141be0e00_66 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[103];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[60];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_66) == 220, "");
struct s_141be0e00_68 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[128];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_68) == 152, "");
struct s_141be0e00_69 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_69) == 40, "");
struct s_141be0e00_75 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be0e00_75) == 152, "");
#define s_141be0e00_47 class_1466978a0
#define s_141be0e00_34 class_146699020
#define s_141be0e00_45 class_146699020
#define s_141be0e00_56 class_146699020

struct class_1466998a0;
struct s_14036ec40_0;

int8_t sub_141be0e00(struct s_141be0e00_0 *a1, struct class_1466998a0 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
