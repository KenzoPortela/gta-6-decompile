#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146681e90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12; \
    fn_t vf13__purecall; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17__purecall; \
    fn_t vf18__purecall; \
    fn_t vf19;
struct class_146681e90_vtbl { FD_SLOTS_class_146681e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146681e90_vtbl) == 160, "");
#define FD_FIELDS_class_146681e90 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint8_t f0x40_8; \
            uint8_t f0x41_8; \
            uint8_t f0x42_8; \
            uint8_t _pad_0x43[9]; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[8]; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[4]; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64;  \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[4]; \
            uint64_t f0xc8_64;  \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[4]; \
            uint64_t f0xd8_64;  \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint64_t f0xe8_64;  \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint64_t f0xf8_64;  \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint64_t f0x108_64;  \
            uint8_t _pad_0x110[320]; \
            uint32_t f0x250_32; \
            uint32_t f0x254_32; \
            uint64_t f0x258_64;  \
            uint8_t _pad_0x260[320]; \
            uint32_t f0x3a0_32; \
            uint32_t f0x3a4_32; \
            uint64_t f0x3a8_64; \
            uint32_t f0x3b0_32; \
            uint32_t f0x3b4_32; \
            uint64_t f0x3b8_64;  \
            uint32_t f0x3c0_32; \
            uint8_t _pad_0x3c4[4]; \
            uint64_t f0x3c8_64; \
            uint64_t f0x3d0_64; \
            uint32_t f0x3d8_32; \
            uint32_t f0x3dc_32; \
            uint64_t f0x3e0_64;  \
            uint32_t f0x3e8_32; \
            uint32_t f0x3ec_32; \
            uint64_t f0x3f0_64; \
            uint8_t _pad_0x3f8[12]; \
            uint8_t f0x404_8; \
            uint8_t _pad_0x405[3]; \
            uint32_t f0x408_32; \
            uint8_t _pad_0x40c[3]; \
            uint32_t f0x40f_32; \
            uint32_t f0x413_32; \
            uint64_t f0x417_64;  \
            uint32_t f0x41f_32; \
            uint32_t f0x423_32; \
            uint64_t f0x427_64;  \
            uint8_t _pad_0x42f[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint8_t _pad1_0x20[16]; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint16_t f0x40_16; \
            uint8_t _pad1_0x42[34]; \
            uint64_t f0x64_64; \
            uint8_t _pad1_0x6c[12]; \
            uint64_t f0x78_64; \
            uint8_t _pad1_0x80[40]; \
            uint64_t f0xa8_64; \
            uint8_t _pad1_0xb0[4]; \
            uint64_t f0xb4_64; \
            uint8_t _pad1_0xbc[68]; \
            uint64_t f0x100_64; \
            uint8_t _pad1_0x108[328]; \
            uint64_t f0x250_64; \
            uint8_t _pad1_0x258[396]; \
            uint8_t f0x3e4_8; \
            uint8_t _pad1_0x3e5[15]; \
            uint8_t f0x3f4_8; \
            uint8_t _pad1_0x3f5[27]; \
            uint32_t f0x410_32; \
            uint32_t f0x414_32; \
            uint64_t f0x418_64;  \
            uint32_t f0x420_32; \
            uint32_t f0x424_32; \
            uint64_t f0x428_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[1004]; \
            uint32_t f0x3f4_32; \
        }; \
    };
struct class_146681e90 { union { struct class_146681e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146681e90 
#ifdef __cplusplus
float vf14(void *a2); int32_t class_146682170__vf8_off1(); int32_t vf19(); int8_t class_146682170__vf17_off1(void *a2, void *a3, uint64_t a4, uint8_t a5); int8_t sub_145b60710(); struct class_146681e90 * class_146682170__deleting_dtor(uint32_t a2); struct class_146681e90 * ctor_2(); struct s_145b60880_1 * class_146682170__vf5_off1(struct s_145b60880_1 *a2); uint128_t sub_1411d9ae0(); uint128_t sub_1411d9af0(); uint64_t class_146682170__vf1_off1(); uint64_t class_146682170__vf2_off1(); uint64_t sub_144841060(); void * sub_1456d7050(void *a2); void class_146682170__vf10_off1(); void class_146682170__vf18_off1(uint32_t a2, uint8_t a3); void ctor(); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146681e90) == 1072, "");
#define s_1411d9af0_0 class_146681e90

struct class_146681e90;


#ifdef __cplusplus
}
#endif
