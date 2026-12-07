#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#define s_1401881b0_0 s_140188170_0
#define s_140188290_33 s_140019090_34

#define FD_SLOTS_class_146703e10 FD_SLOTS_class_146705a30
struct class_146703e10_vtbl { FD_SLOTS_class_146703e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146703e10_vtbl) == 536, "");
#define FD_FIELDS_class_146703e10 FD_FIELDS_class_146705a30 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x1d0_16; \
            uint8_t _pad_0x1d2[2]; \
            uint8_t f0x1d4_8; \
            uint8_t f0x1d5_8; \
            uint8_t _pad_0x1d6[2]; \
            uint64_t f0x1d8_64; \
            union { uint32_t f0x1e0_32; float f0x1e0_f32; }; \
            union { uint32_t f0x1e4_32; float f0x1e4_f32; }; \
            union { uint32_t f0x1e8_32; float f0x1e8_f32; }; \
            union { uint32_t f0x1ec_32; float f0x1ec_f32; }; \
            union { uint32_t f0x1f0_32; float f0x1f0_f32; }; \
            uint32_t f0x1f4_32; \
            uint64_t f0x1f8_64; \
            uint32_t f0x200_32; \
            uint32_t f0x204_32; \
            uint64_t f0x208_64;  \
            uint8_t _pad_0x210[48]; \
            uint64_t f0x240_64;  \
            uint8_t _pad_0x248[16]; \
            uint64_t f0x258_64;  \
            uint8_t _pad_0x260[16]; \
            uint32_t f0x270_32; \
            uint32_t f0x274_32; \
            uint32_t f0x278_32; \
            uint8_t _pad_0x27c[12]; \
            uint32_t f0x288_32; \
            uint32_t f0x28c_32; \
            uint32_t f0x290_32; \
            uint8_t _pad_0x294[16]; \
            uint32_t f0x2a4_32; \
            uint32_t f0x2a8_32; \
            uint32_t f0x2ac_32; \
            uint32_t f0x2b0_32; \
            uint8_t _pad_0x2b4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x1d0_32; \
            uint32_t f0x1d4_32; \
            uint8_t _pad1_0x1d8[16]; \
            uint64_t f0x1e8_64; \
            uint8_t _pad1_0x1f0[16]; \
            uint64_t f0x200_64; \
            uint8_t _pad1_0x208[104]; \
            uint64_t f0x270_64; \
            uint8_t _pad1_0x278[16]; \
            uint64_t f0x288_64; \
            uint8_t _pad1_0x290[20]; \
            uint64_t f0x2a4_64; \
        }; \
    };
struct class_146703e10 { union { struct class_146703e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146703e10 
#ifdef __cplusplus
float vf66(); int32_t vf14(); int32_t vf15(struct s_14023cbc0_0 *a2); int32_t vf7(); struct class_146703e10 * ctor(uint64_t a2); struct class_146703e10 * deleting_dtor(uint32_t a2); uint64_t vf16(); uint64_t vf3(uint64_t a2, uint8_t a3); uint64_t vf44(struct s_140a22ab0_1 *a2); uint64_t vf54(uint128_t a2, uint8_t a3); uint64_t vf61(struct s_140003340_34 *a2); void dtor(); void sub_140188230(uint32_t a2); void sub_1404c91c0(struct s_14023cbc0_0 *a2, uint64_t a3); void sub_1404c92e0(struct class_1466cb1e0 *a2, uint8_t a3, uint64_t a4); void sub_1404c9a20(uint64_t a2, uint64_t a3, uint64_t a4); void sub_14062a4c0(uint64_t a2); void sub_140659ab0(); void sub_140bc5fb0(void *a2); void sub_141286220(uint64_t a2, uint64_t a3, uint64_t a4); void sub_1412862c0(uint128_t a2, uint64_t a3, uint64_t a4); void sub_141398610(struct s_14023cbc0_0 *a2); void sub_141398be0(uint32_t a2, float a3, uint128_t a4, uint8_t a5); void sub_1421486a0(struct s_14023cbc0_0 *a2); void sub_144c72280(struct s_14023cbc0_0 *a2); void sub_144c72680(struct s_14023cbc0_0 *a2); void sub_144c72b00(struct class_1462fe9e8 *a2, void *a3); void sub_144c72c20(uint32_t a2); void sub_144c72dd0(struct s_14023cbc0_0 *a2); void sub_144c732c0(); void sub_14503f7e0(struct s_14023cbc0_0 *a2); void sub_14503fc10(struct s_14023cbc0_0 *a2, float a3); void sub_14503fc80(); void sub_14503ff90(struct s_140003fc0_0 *a2, void *a3); void sub_1452cb110(struct s_14023cbc0_0 *a2, uint32_t a3); void sub_1452cb730(struct class_1466cb1e0 *a2); void sub_1452cb730(struct class_1466cb1e0 *a2, uint64_t x1); void vf40(struct class_1463cd830 *a2, uint64_t a3); void vf42(struct s_14023cbc0_0 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146703e10) == 696, "");
struct s_140188200_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140188200_0) == 76, "");
struct s_140188290_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[24];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[8];
            union { uint32_t f0x64_32; float f0x64_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint32_t f0x48_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140188290_0) == 104, "");
struct s_140188290_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[15];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint16_t f0x50_16;
            uint8_t _pad_0x52[38];
            uint64_t f0x78_64;
            uint16_t f0x80_16;
            uint16_t f0x82_16;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint16_t f0x90_16;
            uint16_t f0x92_16;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64;
            uint16_t f0xa0_16;
            uint8_t _pad_0xa2[46];
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[4];
            uint32_t f0xdc_32;
            uint16_t f0xe0_16;
            uint8_t _pad_0xe2[2];
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint8_t _pad_0x120[72];
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[28];
            uint32_t f0x188_32;
            uint32_t f0x18c_32;
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint32_t f0x198_32;
            uint32_t f0x19c_32;
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint32_t f0x1a8_32;
            uint32_t f0x1ac_32;
            uint32_t f0x1b0_32;
            uint32_t f0x1b4_32;
            uint32_t f0x1b8_32;
            uint32_t f0x1bc_32;
            uint32_t f0x1c0_32;
            uint32_t f0x1c4_32;
            uint32_t f0x1c8_32;
            uint8_t _pad_0x1cc[16];
            union { uint32_t f0x1dc_32; float f0x1dc_f32; };
            union { uint32_t f0x1e0_32; float f0x1e0_f32; };
            uint32_t f0x1e4_32;
            uint32_t f0x1e8_32;
            uint32_t f0x1ec_32;
            uint32_t f0x1f0_32;
            union { uint32_t f0x1f4_32; float f0x1f4_f32; };
            uint8_t _pad_0x1f8[4];
            union { uint32_t f0x1fc_32; float f0x1fc_f32; };
            uint32_t f0x200_32;
            union { uint32_t f0x204_32; float f0x204_f32; };
            uint8_t _pad_0x208[16];
            uint8_t f0x218_8;
            uint8_t f0x219_8;
            uint8_t f0x21a_8;
            uint8_t f0x21b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[228];
            uint64_t f0xe4_64;
            uint8_t _pad1_0xec[252];
            uint64_t f0x1e8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140188290_32) == 540, "");
#define s_1401881b0_32 class_146536e00
#define s_140188230_0 class_146703e10

struct class_146703e10;
struct s_140188170_0;
struct s_140188200_0;
struct s_140188290_0;

void sub_1401881b0(struct s_1401881b0_0 *a1, void *a2, uint8_t a3);
int8_t sub_140188200(struct s_140188200_0 *a1);
int32_t sub_140188290(struct s_140188290_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
