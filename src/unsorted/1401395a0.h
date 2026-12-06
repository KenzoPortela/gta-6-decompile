#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da31b0_0 s_140837590_37

#define FD_SLOTS_class_146681970 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22__purecall; \
    fn_t vf23__purecall; \
    fn_t vf24__purecall; \
    fn_t vf25__purecall; \
    fn_t vf26__purecall; \
    fn_t vf27__purecall; \
    fn_t vf28__purecall;
struct class_146681970_vtbl { FD_SLOTS_class_146681970 } __attribute__((packed));
_Static_assert(sizeof(struct class_146681970_vtbl) == 232, "");
#define FD_SLOTS_class_146681c30 FD_SLOTS_class_146681970
struct class_146681c30_vtbl { FD_SLOTS_class_146681c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146681c30_vtbl) == 232, "");
#define FD_FIELDS_class_146681970 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[8]; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint16_t f0x34_16; \
            uint8_t f0x36_8; \
            uint8_t _pad_0x37[1]; \
            uint32_t f0x38_32; \
            uint16_t f0x3c_16; \
            uint8_t f0x3e_8; \
            uint8_t _pad_0x3f[1]; \
            uint32_t f0x40_32; \
            uint16_t f0x44_16; \
            uint8_t f0x46_8; \
            uint8_t _pad_0x47[25]; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            uint8_t _pad_0x64[28]; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            uint8_t _pad_0x84[28]; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            uint8_t _pad_0xa4[28]; \
            union { uint32_t f0xc0_32; float f0xc0_f32; }; \
            uint8_t _pad_0xc4[28]; \
            union { uint32_t f0xe0_32; float f0xe0_f32; }; \
            uint8_t _pad_0xe4[28]; \
            union { uint32_t f0x100_32; float f0x100_f32; }; \
            uint8_t _pad_0x104[28]; \
            union { uint32_t f0x120_32; float f0x120_f32; }; \
            uint8_t _pad_0x124[28]; \
            union { uint32_t f0x140_32; float f0x140_f32; }; \
            uint8_t _pad_0x144[28]; \
            uint64_t f0x160_64;  \
            uint64_t f0x168_64; \
            uint64_t f0x170_64; \
            uint64_t f0x178_64;  \
            uint64_t f0x180_64;  \
            uint64_t f0x188_64;  \
            uint64_t f0x190_64; \
            uint32_t f0x198_32; \
            uint32_t f0x19c_32; \
            uint8_t f0x1a0_8; \
            uint8_t f0x1a1_8; \
            uint8_t _pad_0x1a2[6]; \
            union { uint32_t f0x1a8_32; float f0x1a8_f32; }; \
            uint32_t f0x1ac_32; \
            union { uint32_t f0x1b0_32; float f0x1b0_f32; }; \
            uint8_t _pad_0x1b4[28]; \
            uint8_t f0x1d0_8; \
            uint8_t _pad_0x1d1[3]; \
            uint16_t f0x1d4_16; \
            uint16_t f0x1d6_16; \
            uint32_t f0x1d8_32; \
            union { uint32_t f0x1dc_32; float f0x1dc_f32; }; \
            uint32_t f0x1e0_32; \
            uint32_t f0x1e4_32; \
            uint32_t f0x1e8_32; \
            uint32_t f0x1ec_32; \
            uint32_t f0x1f0_32; \
            uint32_t f0x1f4_32; \
            uint8_t _pad_0x1f8[4]; \
            uint8_t f0x1fc_8; \
            uint8_t f0x1fd_8; \
            uint8_t f0x1fe_8; \
            uint8_t f0x1ff_8; \
            uint8_t f0x200_8; \
            uint8_t f0x201_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[24]; \
            uint64_t f0x60_64; \
            uint8_t _pad1_0x68[24]; \
            uint64_t f0x80_64; \
            uint8_t _pad1_0x88[24]; \
            uint64_t f0xa0_64; \
            uint8_t _pad1_0xa8[24]; \
            uint64_t f0xc0_64; \
            uint8_t _pad1_0xc8[24]; \
            uint64_t f0xe0_64; \
            uint8_t _pad1_0xe8[24]; \
            uint64_t f0x100_64; \
            uint8_t _pad1_0x108[24]; \
            uint64_t f0x120_64; \
            uint8_t _pad1_0x128[24]; \
            uint64_t f0x140_64; \
            uint8_t _pad1_0x148[46]; \
            uint8_t f0x176_8; \
            uint8_t _pad1_0x177[31]; \
            uint8_t f0x196_8; \
            uint8_t _pad1_0x197[1]; \
            uint64_t f0x198_64; \
            uint16_t f0x1a0_16; \
            uint8_t _pad1_0x1a2[6]; \
            uint64_t f0x1a8_64; \
            uint8_t _pad1_0x1b0[36]; \
            uint32_t f0x1d4_32; \
            uint8_t _pad1_0x1d8[28]; \
            uint64_t f0x1f4_64; \
            uint16_t f0x1fc_16; \
            uint32_t f0x1fe_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[460]; \
            uint64_t f0x1d4_64; \
            uint8_t _pad2_0x1dc[33]; \
            uint32_t f0x1fd_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[504]; \
            uint16_t f0x200_16; \
        }; \
    };
struct class_146681970 { union { struct class_146681970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146681970 
#ifdef __cplusplus
float vf20(); int32_t vf19(struct s_140392640_1 *a2); int32_t vf3(); int8_t vf2(struct s_140c3bc80_1 *a2); struct class_146681970 * ctor(struct s_144844c70_1 *a2); struct class_146681970 * ctor_3(); struct class_146681970 * ctor_3(uint64_t x1); struct s_140196350_32 * vf17(struct s_140196350_32 *a2); uint64_t sub_144ff45e0(); uint64_t vf11(); uint64_t vf5(struct s_1404c7a20_1 *a2, void *a3); uint64_t vf7(); void ctor_2(); void sub_144842a70(uint64_t a2); void sub_144842b50(uint128_t a2); void sub_144842e00(struct s_1402232b0_2 *a2); void sub_144842ed0(); void sub_144ff45a0(); void vf21(struct s_1448427f0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146681970) == 514, "");
#define FD_FIELDS_class_146681c30 FD_FIELDS_class_146681970 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x202[20]; \
            uint8_t f0x216_8; \
            uint8_t _pad_0x217[1]; \
            uint64_t f0x218_64;  \
            uint64_t f0x220_64; \
            uint32_t f0x228_32; \
            uint8_t _pad_0x22c[10]; \
            uint8_t f0x236_8; \
            uint8_t _pad_0x237[1]; \
            uint64_t f0x238_64; \
            uint64_t f0x240_64; \
            uint32_t f0x248_32; \
            union { uint32_t f0x24c_32; float f0x24c_f32; }; \
            uint8_t _pad_0x250[8]; \
            union { uint32_t f0x258_32; float f0x258_f32; }; \
            uint32_t f0x25c_32; \
            uint32_t f0x260_32; \
            uint32_t f0x264_32; \
            uint8_t f0x268_8; \
            uint8_t f0x269_8; \
            uint8_t f0x26a_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x202[34]; \
            uint32_t f0x224_32; \
            uint64_t f0x228_64; \
            uint8_t _pad1_0x230[40]; \
            uint64_t f0x258_64; \
            uint8_t _pad1_0x260[7]; \
            uint32_t f0x267_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x202[90]; \
            uint64_t f0x25c_64; \
        }; \
    };
struct class_146681c30 { union { struct class_146681c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146681c30 
#ifdef __cplusplus
float vf10(); float vf9(); int32_t vf18(); int32_t vf28(struct s_140003730_35 *a2); int32_t vf3(); int8_t vf12(); int8_t vf13(); int8_t vf14(); int8_t vf15(); int8_t vf25(struct s_140007210_32 *a2, uint32_t a3); int8_t vf27(struct s_1456b3700_1 *a2); struct class_146681c30 * ctor(); struct class_146681c30 * ctor(uint64_t x1); struct class_146681c30 * ctor_2(struct s_140c3bb80_1 *a2); struct class_146681c30 * deleting_dtor(uint32_t a2); struct s_140196350_32 * vf17(struct s_140196350_32 *a2); uint64_t vf19(struct s_1400535c0_34 *a2); uint64_t vf2(struct s_140c3bb80_1 *a2); void dtor(); void vf16(); void vf21(struct s_1448427f0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6); void vf24(struct s_140196350_32 *a2); void vf5(struct s_1404c7a20_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146681c30) == 619, "");

struct class_146681c30;
struct s_140837590_37;

extern const uint8_t g_146681c30[];

uint64_t sub_1401395d0(void *a1);
void sub_1401395e0(struct s_144da31b0_0 *a1);

#ifdef __cplusplus
}
#endif
