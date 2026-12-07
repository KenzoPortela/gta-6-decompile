#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140114120_0 s_140113be0_0
#define s_142d98410_1 s_1400016d0_33

#define FD_SLOTS_class_1463035f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463035f0_vtbl { FD_SLOTS_class_1463035f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463035f0_vtbl) == 40, "");
#define FD_FIELDS_class_1463035f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[23]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[20]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[39]; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            union { uint32_t f0x84_32; float f0x84_f32; }; \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint8_t f0x94_8; \
            uint8_t _pad_0x95[35]; \
            uint64_t f0xb8_64; \
            uint8_t _pad_0xc0[16]; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[4]; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            union { uint32_t f0xe0_32; float f0xe0_f32; }; \
            uint8_t f0xe4_8; \
            uint8_t _pad_0xe5[3]; \
            uint32_t f0xe8_32; \
            uint32_t f0xec_32; \
            union { uint32_t f0xf0_32; float f0xf0_f32; }; \
            uint8_t f0xf4_8; \
            uint8_t _pad_0xf5[3]; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            union { uint32_t f0x100_32; float f0x100_f32; }; \
            uint8_t f0x104_8; \
            uint8_t _pad_0x105[19]; \
            uint8_t f0x118_8; \
            uint8_t _pad_0x119[7]; \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[4]; \
            uint8_t f0x130_8; \
            uint8_t _pad_0x131[23]; \
            uint8_t f0x148_8; \
            uint8_t _pad_0x149[23]; \
            uint8_t f0x160_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[56]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[40]; \
            uint64_t f0x78_64; \
            uint8_t _pad1_0x80[92]; \
            uint64_t f0xdc_64; \
            uint8_t _pad1_0xe4[8]; \
            uint64_t f0xec_64; \
            uint8_t _pad1_0xf4[8]; \
            uint64_t f0xfc_64; \
        }; \
    };
struct class_1463035f0 { union { struct class_1463035f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463035f0 
#ifdef __cplusplus
struct class_1463035f0 * ctor(); struct class_1463035f0 * vf0(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463035f0) == 353, "");

struct s_140113be0_0;
struct s_1400016d0_33;

int32_t sub_140114120(struct s_140114120_0 *a1, struct s_142d98410_1 *a2);

#ifdef __cplusplus
}
#endif
