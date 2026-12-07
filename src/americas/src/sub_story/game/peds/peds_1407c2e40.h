#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c2e40_32 s_14002eb40_36

#define FD_SLOTS_class_1466803a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17__purecall; \
    fn_t vf18__purecall;
struct class_1466803a0_vtbl { FD_SLOTS_class_1466803a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466803a0_vtbl) == 152, "");
#define FD_FIELDS_class_1466803a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[43]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[20]; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            uint32_t f0x60_32; \
            uint8_t f0x64_8; \
            uint8_t _pad_0x65[59]; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            uint8_t _pad_0xa4[12]; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[12]; \
            uint64_t f0xc0_64;  \
            uint8_t _pad_0xc8[8]; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint8_t _pad_0xd8[40]; \
            union { uint32_t f0x100_32; float f0x100_f32; }; \
            uint8_t _pad_0x104[12]; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[492]; \
            uint8_t f0x300_8; \
            uint8_t _pad_0x301[47]; \
            uint32_t f0x330_32; \
            uint8_t _pad_0x334[12]; \
            uint32_t f0x340_32; \
            uint8_t _pad_0x344[44]; \
            union { uint32_t f0x370_32; float f0x370_f32; }; \
            uint8_t _pad_0x374[444]; \
            uint8_t f0x530_8; \
            uint8_t _pad_0x531[111]; \
            uint32_t f0x5a0_32; \
            uint8_t _pad_0x5a4[60]; \
            union { uint32_t f0x5e0_32; float f0x5e0_f32; }; \
            uint8_t _pad_0x5e4[556]; \
            uint32_t f0x810_32; \
            uint8_t _pad_0x814[60]; \
            union { uint32_t f0x850_32; float f0x850_f32; }; \
            uint8_t _pad_0x854[556]; \
            uint32_t f0xa80_32; \
            uint8_t _pad_0xa84[60]; \
            union { uint32_t f0xac0_32; float f0xac0_f32; }; \
            uint8_t _pad_0xac4[556]; \
            uint32_t f0xcf0_32; \
            uint8_t _pad_0xcf4[60]; \
            union { uint32_t f0xd30_32; float f0xd30_f32; }; \
            uint8_t _pad_0xd34[556]; \
            uint32_t f0xf60_32; \
            uint8_t _pad_0xf64[60]; \
            union { uint32_t f0xfa0_32; float f0xfa0_f32; }; \
            uint8_t _pad_0xfa4[556]; \
            uint32_t f0x11d0_32; \
            uint8_t _pad_0x11d4[8204]; \
            uint32_t f0x31e0_32; \
            uint32_t f0x31e4_32; \
            uint32_t f0x31e8_32; \
            uint32_t f0x31ec_32; \
            uint8_t _pad_0x31f0[16]; \
            uint32_t f0x3200_32; \
            uint32_t f0x3204_32; \
            uint32_t f0x3208_32; \
            uint32_t f0x320c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[80]; \
            uint64_t f0x58_64; \
            uint8_t _pad1_0x60[112]; \
            uint64_t f0xd0_64; \
        }; \
    };
struct class_1466803a0 { union { struct class_1466803a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466803a0 
#ifdef __cplusplus
__regs_t sub_14482a740(int32_t a2); struct s_1407c2e40_1 * sub_1407c2e40(struct s_1407c2e40_1 *a2, uint32_t a3); struct s_1407c2eb0_1 * sub_1407c2eb0(struct s_1407c2eb0_1 *a2, float a3); struct s_14482a580_1 * sub_14482a580(struct s_14482a580_1 *a2); uint64_t sub_1448297d0(); uint64_t sub_144829800(uint128_t a2); uint64_t sub_14482a690(); void * sub_144829a60(void *a2, uint128_t a3, struct s_14007c4d0_32 *a4); void * sub_144829c00(void *a2, uint128_t a3); void * sub_14482a460(void *a2); void vf9(float a2, float a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466803a0) == 12816, "");
struct s_1407c2e40_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c2e40_1) == 16, "");

struct class_1466803a0;
struct s_1407c2e40_1;


#ifdef __cplusplus
}
#endif
