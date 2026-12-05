#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146208150 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15__purecall; \
    fn_t vf16__purecall; \
    fn_t vf17__purecall; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20__purecall; \
    fn_t vf21;
struct class_146208150_vtbl { FD_SLOTS_class_146208150 } __attribute__((packed));
_Static_assert(sizeof(struct class_146208150_vtbl) == 176, "");
#define FD_FIELDS_class_146208150 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            uint8_t f0x50_8; \
            uint8_t f0x51_8; \
            uint8_t f0x52_8; \
            uint8_t f0x53_8; \
            uint8_t f0x54_8; \
            uint8_t _pad_0x55[3]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            uint64_t f0x70_64;  \
            uint32_t f0x78_32; \
            union { uint32_t f0x7c_32; float f0x7c_f32; }; \
            uint16_t f0x80_16; \
            uint8_t f0x82_8; \
            uint8_t f0x83_8; \
            uint8_t f0x84_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
            uint8_t _pad1_0x12[22]; \
            uint64_t f0x28_64; \
            uint8_t _pad1_0x30[4]; \
            uint64_t f0x34_64; \
            uint8_t _pad1_0x3c[8]; \
            uint64_t f0x44_64; \
            uint8_t _pad1_0x4c[4]; \
            uint16_t f0x50_16; \
            uint8_t _pad1_0x52[2]; \
            uint32_t f0x54_32; \
            uint8_t _pad1_0x58[32]; \
            uint64_t f0x78_64; \
            uint8_t _pad1_0x80[2]; \
            uint16_t f0x82_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad2_0x14[60]; \
            uint32_t f0x50_32; \
            uint8_t _pad2_0x54[41]; \
            uint8_t f0x7d_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[72]; \
            uint64_t f0x50_64; \
        }; \
    };
struct class_146208150 { union { struct class_146208150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146208150 
#ifdef __cplusplus
__regs_t vf18(struct class_146622850 *a2); struct class_146208150 * ctor_2(); uint128_t sub_140e45360(struct s_14002eb40_35 *a2); uint128_t vf1(); uint64_t sub_141cc8010(uint64_t a2, uint32_t a3); void ctor(); void sub_1402af120(uint64_t a2, uint32_t a3); void sub_1402af170(uint64_t a2, uint32_t a3); void sub_1402af310(uint64_t a2, uint32_t a3); void sub_1403d60f0(); void vf11(); void vf2(struct s_1403d5e50_1 *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146208150) == 133, "");

struct class_146208150;


#ifdef __cplusplus
}
#endif
