#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14084c290_0 s_1400016d0_33
#define s_14084c680_0 s_1400016d0_33
#define s_14084c6d0_0 s_1400016d0_33
#define s_14084c6d0_44 s_1400016d0_33
#define s_14084c6d0_48 s_140104bc0_38
#define s_14084c6d0_51 s_140461da0_0
#define s_14084c630_0 s_14000b810_32
#define s_14084c630_1 s_14002cd70_41
#define s_14084c6d0_1 s_14084c680_1
#define s_14084c6d0_36 s_1400095a0_32
#define s_14084c6d0_37 s_140112df0_0
#define s_14084c6d0_38 s_140112df0_0
#define s_14084c6d0_39 s_140005a50_0
#define s_14084c6d0_40 s_14000b0e0_35
#define s_14084c6d0_41 s_14000b0e0_35
#define s_14084c6d0_42 s_14000b0e0_35
#define s_14084c6d0_43 s_140001440_32
#define s_14084c6d0_45 s_14000bb80_34
#define s_14084c6d0_46 s_140001830_35
#define s_14084c6d0_47 s_1400dd220_37
#define s_14084c6d0_50 s_1400095a0_32
#define s_14084c6d0_52 s_140049ac0_32
#define s_14084c6d0_53 s_140001140_32
#define s_14084c6d0_54 s_140003730_35
#define s_14084c6d0_55 s_14004a9e0_33
#define s_14084c6d0_56 s_1400095a0_32

struct s_14084c290_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[84];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[91];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084c290_1) == 232, "");
struct s_14084c680_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[4];
    uint8_t f0x78_8;
    uint8_t f0x79_8;
    uint8_t _pad_0x7a[1];
    uint8_t f0x7b_8;
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[11];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[68];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084c680_1) == 232, "");
struct s_14084c6d0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084c6d0_33) == 32, "");
struct s_14084c6d0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084c6d0_34) == 32, "");
struct s_14084c6d0_35 {
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
    uint8_t _pad_0x3e[2];
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084c6d0_35) == 66, "");
struct s_14084c6d0_49 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[20];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[36];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[20];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084c6d0_49) == 228, "");
#define s_14084c680_32 class_1463e5de0
#define s_14084c6d0_32 class_1463e5de0

struct s_1400016d0_33;
struct s_14084c290_1;
struct s_14000b810_32;
struct s_14002cd70_41;
struct s_1400016d0_33;
struct s_14084c680_1;
struct s_1400016d0_33;
struct s_14084c680_1;

int8_t sub_14084c290(struct s_14084c290_0 *a1, struct s_14084c290_1 *a2);
struct s_14084c630_0 *sub_14084c630(struct s_14084c630_0 *a1, struct s_14084c630_1 *a2);
int32_t sub_14084c680(struct s_14084c680_0 *a1, struct s_14084c680_1 *a2);
int32_t sub_14084c6d0(struct s_14084c6d0_0 *a1, struct s_14084c6d0_1 *a2);

#ifdef __cplusplus
}
#endif
