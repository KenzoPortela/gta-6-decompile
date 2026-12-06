#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5e20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1463d5e20_vtbl { FD_SLOTS_class_1463d5e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5e20_vtbl) == 80, "");
#define FD_FIELDS_class_1463d5e20 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint16_t f0x14_16; \
            uint8_t _pad_0x16[2]; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint8_t _pad_0x50[1]; \
            uint64_t f0x51_64; \
            uint8_t _pad_0x59[3]; \
            uint32_t f0x5c_32; \
            uint8_t _pad_0x60[16]; \
            uint64_t f0x70_64; \
            uint64_t f0x78_64; \
            uint64_t f0x80_64;  \
            uint64_t f0x88_64;  \
            uint16_t f0x90_16; \
            uint16_t f0x92_16; \
            uint16_t f0x94_16; \
            uint16_t f0x96_16; \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64; \
            uint64_t f0xa8_64; \
            uint64_t f0xb0_64;  \
            uint64_t f0xb8_64;  \
            uint64_t f0xc0_64;  \
            uint64_t f0xc8_64;  \
            uint64_t f0xd0_64; \
            uint64_t f0xd8_64;  \
            uint64_t f0xe0_64; \
            uint64_t f0xe8_64; \
            uint16_t f0xf0_16; \
            uint16_t f0xf2_16; \
            uint8_t f0xf4_8; \
            uint8_t f0xf5_8; \
            uint8_t f0xf6_8; \
            uint8_t _pad_0xf7[14]; \
            uint8_t f0x105_8; \
            uint8_t f0x106_8; \
            uint8_t _pad_0x107[5]; \
            uint32_t f0x10c_32; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[5]; \
            uint8_t f0x119_8; \
            uint8_t _pad_0x11a[3]; \
            uint8_t f0x11d_8; \
            uint8_t f0x11e_8; \
            uint8_t f0x11f_8; \
            uint8_t f0x120_8; \
            uint8_t _pad_0x121[19]; \
            uint32_t f0x134_32; \
            uint64_t f0x138_64; \
            uint64_t f0x140_64; \
            uint64_t f0x148_64;  \
            uint32_t f0x150_32; \
            uint32_t f0x154_32; \
            uint64_t f0x158_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[20]; \
            uint64_t f0x28_64; \
            uint8_t _pad1_0x30[36]; \
            uint32_t f0x54_32; \
            uint8_t f0x58_8; \
            uint8_t _pad1_0x59[179]; \
            uint64_t f0x10c_64; \
        }; \
    };
struct class_1463d5e20 { union { struct class_1463d5e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5e20 
#ifdef __cplusplus
struct class_1463d5e20 * ctor(); struct class_1463d5e20 * deleting_dtor(uint32_t a2); uint64_t vf5(uint32_t a2); void dtor(); void sub_1411a4aa0(struct s_1411a4aa0_1 *a2); void sub_1431c2820(struct s_1401851d0_32 *a2); void sub_1431c2860(struct s_1401851d0_32 *a2); void sub_1452fff40(); void sub_1452fff90(); void sub_145300070(); void sub_1454ffaf0(); void vf6(); void vf7(uint64_t a2); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5e20) == 352, "");

struct class_1463d5e20;


#ifdef __cplusplus
}
#endif
