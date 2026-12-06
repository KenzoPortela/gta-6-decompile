#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140077050_0 s_140071fe0_1
#define s_140077050_32 s_140001440_34

#define FD_SLOTS_class_14653f2c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14653f2c0_vtbl { FD_SLOTS_class_14653f2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653f2c0_vtbl) == 56, "");
#define FD_FIELDS_class_14653f2c0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint16_t f0x32_16; \
            uint16_t f0x34_16; \
            uint8_t _pad_0x36[2]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint8_t f0x44_8; \
            uint8_t _pad_0x45[19]; \
            uint8_t f0x58_8; \
            uint8_t _pad_0x59[23]; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[7]; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64;  \
            uint8_t _pad_0x90[16]; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[20]; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[20]; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[20]; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[20]; \
            uint32_t f0x100_32; \
            uint8_t _pad_0x104[16]; \
            uint64_t f0x114_64; \
            uint8_t _pad_0x11c[4]; \
            uint16_t f0x120_16; \
            uint8_t _pad_0x122[2]; \
            uint32_t f0x124_32; \
            uint8_t f0x128_8; \
            uint8_t _pad_0x129[7]; \
            uint64_t f0x130_64;  \
            uint8_t f0x138_8; \
            uint8_t _pad_0x139[3]; \
            uint64_t f0x13c_64; \
            uint8_t _pad_0x144[4]; \
            uint64_t f0x148_64;  \
            uint32_t f0x150_32; \
            uint8_t f0x154_8; \
            uint8_t _pad_0x155[3]; \
            uint32_t f0x158_32; \
            uint8_t f0x15c_8; \
            uint8_t _pad_0x15d[3]; \
            uint32_t f0x160_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad1_0x18[32]; \
            uint64_t f0x38_64; \
            uint8_t _pad1_0x40[64]; \
            uint64_t f0x80_64; \
            uint8_t _pad1_0x88[144]; \
            uint32_t f0x118_32; \
        }; \
    };
struct class_14653f2c0 { union { struct class_14653f2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653f2c0 
#ifdef __cplusplus
struct class_14653f2c0 * ctor(); struct class_14653f2c0 * vf0(uint32_t a2); uint64_t vf1(); void vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653f2c0) == 356, "");
struct s_140076f90_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140076f90_0) == 116, "");
#define s_140076fd0_0 class_14652b910
#define s_140076f90_1 class_14652c220

struct class_14652c220;
struct s_140076f90_0;
#define s_140076fd0_0 class_14652b910
struct class_14652b910;

void sub_140076f90(struct s_140076f90_0 *a1, struct class_14652c220 *a2);
void sub_140076fd0(struct s_140076fd0_0 *a1, struct class_14652c220 *a2);

#ifdef __cplusplus
}
#endif
