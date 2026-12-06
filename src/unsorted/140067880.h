#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463720d0 \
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
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31;
struct class_1463720d0_vtbl { FD_SLOTS_class_1463720d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463720d0_vtbl) == 256, "");
#define FD_FIELDS_class_1463720d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t f0x1a_8; \
            uint8_t _pad_0x1b[1]; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint32_t f0x24_32; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t f0x2a_8; \
            uint8_t f0x2b_8; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
            uint8_t f0x2e_8; \
            uint8_t f0x2f_8; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t f0x32_8; \
            uint8_t f0x33_8; \
            uint8_t f0x34_8; \
            uint8_t f0x35_8; \
            uint8_t f0x36_8; \
            uint8_t _pad_0x37[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[5]; \
            uint8_t f0x15_8; \
            uint8_t f0x16_8; \
            uint8_t f0x17_8; \
            uint8_t _pad1_0x18[17]; \
            uint32_t f0x29_32; \
            uint8_t _pad1_0x2d[3]; \
            uint32_t f0x30_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[14]; \
            uint32_t f0x16_32; \
            uint8_t _pad2_0x1a[17]; \
            uint32_t f0x2b_32; \
            uint8_t _pad2_0x2f[2]; \
            uint32_t f0x31_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[15]; \
            uint32_t f0x17_32; \
            uint8_t _pad3_0x1b[17]; \
            uint32_t f0x2c_32; \
            uint8_t _pad3_0x30[3]; \
            uint32_t f0x33_32; \
        }; \
    };
struct class_1463720d0 { union { struct class_1463720d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463720d0 
#ifdef __cplusplus
int32_t sub_144eae320(struct s_144eae320_1 *a2); int32_t vf11(uint64_t a2, uint64_t a3, void *a4); int32_t vf4(void *a2); int8_t vf13(uint64_t a2, float a3); int8_t vf14(uint64_t a2, uint64_t a3, float a4); int8_t vf27(); struct class_1463720d0 * ctor(); void sub_1406602a0(struct s_140660330_0 *a2, uint32_t a3, struct s_1406604a0_0 *a4); void sub_141044f20(struct s_140660330_0 *a2, uint32_t a3, struct s_1406604a0_0 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463720d0) == 56, "");

struct class_1463720d0;


#ifdef __cplusplus
}
#endif
