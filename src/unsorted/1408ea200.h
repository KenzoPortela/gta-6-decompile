#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465bc670 \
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
    fn_t vf30;
struct class_1465bc670_vtbl { FD_SLOTS_class_1465bc670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bc670_vtbl) == 248, "");
#define FD_FIELDS_class_1465bc670 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146648c90 *f0x8_p; }; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[24]; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint8_t _pad_0x44[4]; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint8_t _pad_0x4c[4]; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            uint64_t f0x70_64; \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[64]; \
            uint64_t f0x90_64; \
        }; \
    };
struct class_1465bc670 { union { struct class_1465bc670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bc670 
#ifdef __cplusplus
float vf5(uint64_t a2, uint8_t a3); float vf9(float a2); int32_t sub_141924da0(); struct class_1465bc670 * ctor_2(struct class_146648c90 *a2); struct class_1465bc670 * vf0(uint32_t a2); uint64_t vf1(); void ctor(); void sub_140b1f800(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bc670) == 152, "");

struct class_1465bc670;


#ifdef __cplusplus
}
#endif
