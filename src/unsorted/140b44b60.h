#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ccb30 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf12;
struct class_1463ccb30_vtbl { FD_SLOTS_class_1463ccb30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ccb30_vtbl) == 104, "");
#define FD_FIELDS_class_1463ccb30 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            uint64_t f0x38_64; \
            uint8_t _pad_0x40[12]; \
            uint32_t f0x4c_32; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            uint32_t f0x58_32; \
            uint8_t f0x5c_8; \
            uint8_t _pad_0x5d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[5]; \
            uint8_t f0x19_8; \
            uint8_t _pad1_0x1a[54]; \
            uint64_t f0x50_64; \
            uint8_t _pad1_0x58[4]; \
            uint16_t f0x5c_16; \
        }; \
    };
struct class_1463ccb30 { union { struct class_1463ccb30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ccb30 
#ifdef __cplusplus
struct class_1463ccb30 * ctor(); struct class_1463ccb30 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ccb30) == 96, "");

struct class_1463ccba0;

extern const uint8_t g_1463ccba0[];

struct class_1463ccba0 *sub_140b44b60(void);

#ifdef __cplusplus
}
#endif
