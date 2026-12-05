#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140038110_1 s_140034e90_1

#define FD_SLOTS_class_146727850 \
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
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29;
struct class_146727850_vtbl { FD_SLOTS_class_146727850 } __attribute__((packed));
_Static_assert(sizeof(struct class_146727850_vtbl) == 240, "");
#define FD_FIELDS_class_146727850 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[16]; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[8]; \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[798]; \
            uint8_t f0x366_8; \
            uint8_t _pad_0x367[17]; \
            uint64_t f0x378_64;  \
            uint32_t f0x380_32; \
            uint8_t _pad_0x384[20]; \
            uint64_t f0x398_64;  \
            uint64_t f0x3a0_64;  \
            uint8_t _pad_0x3a8[408]; \
            uint32_t f0x540_32; \
            uint32_t f0x544_32; \
            uint32_t f0x548_32; \
            uint8_t _pad_0x54c[144]; \
            uint8_t f0x5dc_8; \
            uint8_t f0x5dd_8; \
            uint8_t _pad_0x5de[24]; \
            uint8_t f0x5f6_8; \
            uint8_t f0x5f7_8; \
            uint8_t f0x5f8_8; \
            uint8_t f0x5f9_8; \
            uint8_t f0x5fa_8; \
            uint8_t f0x5fb_8; \
            uint8_t f0x5fc_8; \
            uint8_t f0x5fd_8; \
            uint8_t f0x5fe_8; \
            uint8_t f0x5ff_8; \
            uint8_t _pad_0x600[176]; \
            uint64_t f0x6b0_64;  \
            uint64_t f0x6b8_64;  \
            uint64_t f0x6c0_64;  \
            uint64_t f0x6c8_64;  \
            uint64_t f0x6d0_64;  \
            uint64_t f0x6d8_64;  \
            uint64_t f0x6e0_64;  \
            union { uint64_t f0x6e8_64; struct class_1467236c0 *f0x6e8_p; }; \
            uint64_t f0x6f0_64;  \
            union { uint64_t f0x6f8_64; struct class_1467236a0 *f0x6f8_p; }; \
            uint8_t _pad_0x700[4]; \
            union { uint32_t f0x704_32; float f0x704_f32; }; \
            union { uint32_t f0x708_32; float f0x708_f32; }; \
            union { uint32_t f0x70c_32; float f0x70c_f32; }; \
            uint32_t f0x710_32; \
            uint32_t f0x714_32; \
            uint32_t f0x718_32; \
            uint32_t f0x71c_32; \
            uint32_t f0x720_32; \
            uint32_t f0x724_32; \
            uint32_t f0x728_32; \
            uint32_t f0x72c_32; \
            uint32_t f0x730_32; \
            uint32_t f0x734_32; \
            uint32_t f0x738_32; \
            uint32_t f0x73c_32; \
            union { uint32_t f0x740_32; float f0x740_f32; }; \
            union { uint32_t f0x744_32; float f0x744_f32; }; \
            uint32_t f0x748_32; \
            uint32_t f0x74c_32; \
            uint32_t f0x750_32; \
            uint8_t _pad_0x754[4]; \
            uint32_t f0x758_32; \
            uint8_t _pad_0x75c[24]; \
            union { uint32_t f0x774_32; float f0x774_f32; }; \
            union { uint32_t f0x778_32; float f0x778_f32; }; \
            union { uint32_t f0x77c_32; float f0x77c_f32; }; \
            union { uint32_t f0x780_32; float f0x780_f32; }; \
            union { uint32_t f0x784_32; float f0x784_f32; }; \
            union { uint32_t f0x788_32; float f0x788_f32; }; \
            union { uint32_t f0x78c_32; float f0x78c_f32; }; \
            union { uint32_t f0x790_32; float f0x790_f32; }; \
            uint8_t _pad_0x794[8]; \
            union { uint32_t f0x79c_32; float f0x79c_f32; }; \
            union { uint32_t f0x7a0_32; float f0x7a0_f32; }; \
            union { uint32_t f0x7a4_32; float f0x7a4_f32; }; \
            uint32_t f0x7a8_32; \
            uint32_t f0x7ac_32; \
            uint32_t f0x7b0_32; \
            union { uint32_t f0x7b4_32; float f0x7b4_f32; }; \
            union { uint32_t f0x7b8_32; float f0x7b8_f32; }; \
            union { uint32_t f0x7bc_32; float f0x7bc_f32; }; \
            union { uint32_t f0x7c0_32; float f0x7c0_f32; }; \
            union { uint32_t f0x7c4_32; float f0x7c4_f32; }; \
            uint32_t f0x7c8_32; \
            uint32_t f0x7cc_32; \
            uint32_t f0x7d0_32; \
            uint32_t f0x7d4_32; \
            uint32_t f0x7d8_32; \
            uint8_t _pad_0x7dc[180]; \
            uint16_t f0x890_16; \
            uint8_t _pad_0x892[4]; \
            uint16_t f0x896_16; \
            uint8_t _pad_0x898[364]; \
            uint16_t f0xa04_16; \
            uint16_t f0xa06_16; \
            uint16_t f0xa08_16; \
            uint16_t f0xa0a_16; \
            uint16_t f0xa0c_16; \
            uint16_t f0xa0e_16; \
            uint16_t f0xa10_16; \
            uint16_t f0xa12_16; \
            uint16_t f0xa14_16; \
            uint16_t f0xa16_16; \
            uint16_t f0xa18_16; \
            uint16_t f0xa1a_16; \
            uint16_t f0xa1c_16; \
            uint16_t f0xa1e_16; \
            uint16_t f0xa20_16; \
            uint16_t f0xa22_16; \
            uint16_t f0xa24_16; \
            uint16_t f0xa26_16; \
            uint8_t _pad_0xa28[36]; \
            uint16_t f0xa4c_16; \
            uint16_t f0xa4e_16; \
            uint8_t _pad_0xa50[8]; \
            uint32_t f0xa58_32; \
            uint32_t f0xa5c_32; \
            uint32_t f0xa60_32; \
            uint8_t f0xa64_8; \
            uint8_t _pad_0xa65[7]; \
            uint8_t f0xa6c_8; \
            uint8_t f0xa6d_8; \
            uint8_t f0xa6e_8; \
            uint8_t f0xa6f_8; \
            uint8_t f0xa70_8; \
            uint8_t f0xa71_8; \
            uint8_t f0xa72_8; \
            uint8_t f0xa73_8; \
            uint8_t f0xa74_8; \
            uint8_t f0xa75_8; \
            uint8_t f0xa76_8; \
            uint8_t f0xa77_8; \
            uint8_t f0xa78_8; \
            uint8_t f0xa79_8; \
            uint8_t f0xa7a_8; \
            uint8_t f0xa7b_8; \
            uint8_t f0xa7c_8; \
            uint8_t f0xa7d_8; \
            uint8_t f0xa7e_8; \
            uint8_t f0xa7f_8; \
            uint8_t f0xa80_8; \
            uint8_t f0xa81_8; \
            uint8_t f0xa82_8; \
            uint8_t f0xa83_8; \
            uint8_t f0xa84_8; \
            uint8_t f0xa85_8; \
            uint8_t _pad_0xa86[6]; \
            uint8_t f0xa8c_8; \
            uint8_t f0xa8d_8; \
            uint8_t f0xa8e_8; \
            uint8_t f0xa8f_8; \
            uint8_t f0xa90_8; \
            uint8_t f0xa91_8; \
            uint8_t f0xa92_8; \
            uint8_t _pad_0xa93[3]; \
            uint8_t f0xa96_8; \
            uint8_t f0xa97_8; \
            uint8_t f0xa98_8; \
            uint8_t _pad_0xa99[4]; \
            uint8_t f0xa9d_8; \
            uint8_t f0xa9e_8; \
            uint8_t _pad_0xa9f[1]; \
            uint8_t f0xaa0_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[2684]; \
            uint64_t f0xa84_64; \
        }; \
    };
struct class_146727850 { union { struct class_146727850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146727850 
#ifdef __cplusplus
float vf3(uint32_t a2); int32_t sub_14016c440(); int32_t sub_1407ec3a0(struct s_1400716e0_0 *a2); int8_t sub_144ceb5b0(struct s_144ceb5b0_1 *a2); int8_t sub_144ceb710(uint32_t a2); struct class_146727850 * vf0(uint32_t a2); uint64_t sub_141351f90(struct s_141351f90_1 *a2, struct s_1407db790_2 *a3); void sub_145026e60();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146727850) == 2721, "");
struct s_140037fc0_32 {
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[12];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140037fc0_32) == 77, "");
struct s_140038110_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140038110_0) == 10, "");
#define s_140037fc0_0 class_146727850

#define s_140037fc0_0 class_146727850
struct class_146727850;
struct s_140038110_0;
struct s_140034e90_1;

void sub_140037fc0(struct s_140037fc0_0 *a1, void *a2, uint64_t a3, struct s_140038110_1 *a4);
int8_t sub_140038110(struct s_140038110_0 *a1, struct s_140038110_1 *a2);

#ifdef __cplusplus
}
#endif
