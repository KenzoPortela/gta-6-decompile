#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d4e1f0_46 s_1400016d0_33
#define s_143d4e1f0_56 s_140238170_36
#define s_143d4e1f0_78 s_140238170_36
#define s_143d4e1f0_77 s_14048eea0_1
#define s_143d4e1f0_32 s_140001550_32
#define s_143d4e1f0_33 s_140003a10_33
#define s_143d4e1f0_35 s_140003a10_33
#define s_143d4e1f0_36 s_14002d130_34
#define s_143d4e1f0_37 s_140003a10_33
#define s_143d4e1f0_39 s_140031d50_32
#define s_143d4e1f0_40 s_1401fc5c0_39
#define s_143d4e1f0_41 s_141435150_0
#define s_143d4e1f0_42 s_140a3ce70_40
#define s_143d4e1f0_44 s_1401fc5c0_39
#define s_143d4e1f0_45 s_140003a10_33
#define s_143d4e1f0_47 s_140003a10_33
#define s_143d4e1f0_50 s_140442b90_32
#define s_143d4e1f0_52 s_140150f90_33
#define s_143d4e1f0_53 s_140003c30_33
#define s_143d4e1f0_54 s_1414afa90_55
#define s_143d4e1f0_55 s_141a22df0_37
#define s_143d4e1f0_60 s_14002e3c0_35
#define s_143d4e1f0_65 s_143d4e1f0_64
#define s_143d4e1f0_68 s_140103a80_32
#define s_143d4e1f0_69 s_140003a10_33
#define s_143d4e1f0_70 s_1425f2050_34
#define s_143d4e1f0_73 s_1404e1020_34
#define s_143d4e1f0_74 s_1401416f0_33
#define s_143d4e1f0_76 s_1400095a0_32
#define s_143d4e1f0_79 s_140053b90_36
#define s_143d4e1f0_80 s_140004330_32
#define s_143d4e1f0_81 s_1400095a0_32
#define s_143d4e1f0_84 s_140066dc0_40
#define s_143d4e1f0_85 s_140069300_35
#define s_143d4e1f0_86 s_140168500_37
#define s_143d4e1f0_87 s_140014c60_34
#define s_143d4e1f0_88 s_140003a10_33

struct s_143d4e1f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_0) == 160, "");
struct s_143d4e1f0_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4703];
    uint16_t f0x1268_16;
    uint8_t _pad_0x126a[280];
    uint16_t f0x1382_16;
    uint8_t _pad_0x1384[7];
    uint8_t f0x138b_8;
    uint8_t _pad_0x138c[172];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_34) == 5185, "");
struct s_143d4e1f0_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[516];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[15];
            uint8_t f0x225_8;
            uint8_t _pad_0x226[883];
            uint8_t f0x599_8;
            uint8_t _pad_0x59a[2];
            uint32_t f0x59c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_38) == 1440, "");
struct s_143d4e1f0_43 {
    uint8_t _pad_0x0[1432];
    uint8_t f0x598_8;
    uint8_t _pad_0x599[3];
    uint32_t f0x59c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_43) == 1440, "");
struct s_143d4e1f0_48 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[296];
            uint64_t f0x128_64;
            uint8_t _pad_0x130[228];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_48) == 534, "");
struct s_143d4e1f0_49 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[408];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_49) == 432, "");
struct s_143d4e1f0_51 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_51) == 40, "");
struct s_143d4e1f0_57 {
    uint8_t _pad_0x0[1444];
    uint32_t f0x5a4_32;
    uint64_t f0x5a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_57) == 1456, "");
struct s_143d4e1f0_58 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad_0xa[66];
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint16_t f0x4c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_58) == 78, "");
struct s_143d4e1f0_59 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_59) == 40, "");
struct s_143d4e1f0_61 {
    uint8_t _pad_0x0[1444];
    uint32_t f0x5a4_32;
    uint64_t f0x5a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_61) == 1456, "");
struct s_143d4e1f0_62 {
    uint8_t _pad_0x0[1448];
    uint64_t f0x5a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_62) == 1456, "");
struct s_143d4e1f0_63 {
    uint8_t _pad_0x0[1440];
    uint32_t f0x5a0_32;
    uint32_t f0x5a4_32;
    uint64_t f0x5a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_63) == 1456, "");
struct s_143d4e1f0_64 {
    uint8_t _pad_0x0[1444];
    uint32_t f0x5a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_64) == 1448, "");
struct s_143d4e1f0_66 {
    uint8_t _pad_0x0[1448];
    uint64_t f0x5a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_66) == 1456, "");
struct s_143d4e1f0_67 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[80];
    uint16_t f0x5c_16;
    uint16_t f0x5e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_67) == 96, "");
struct s_143d4e1f0_71 {
    uint8_t _pad_0x0[1444];
    uint32_t f0x5a4_32;
    uint64_t f0x5a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_71) == 1456, "");
struct s_143d4e1f0_72 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[2];
            uint16_t f0xa_16;
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
            uint8_t f0x4d_8;
            uint8_t _pad_0x4e[14];
            uint16_t f0x5c_16;
            uint16_t f0x5e_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_72) == 96, "");
struct s_143d4e1f0_75 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_75) == 432, "");
struct s_143d4e1f0_82 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_82) == 16, "");
struct s_143d4e1f0_83 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4e1f0_83) == 40, "");

struct s_143d4e1f0_0;

int32_t sub_143d4e1f0(struct s_143d4e1f0_0 *a1);

#ifdef __cplusplus
}
#endif
