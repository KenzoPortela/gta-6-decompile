#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140986dc0_2 s_140007210_32
#define s_140986dc0_32 s_1400d1530_33
#define s_140986dc0_33 s_140115ab0_43

#define FD_SLOTS_class_1465ead80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465ead80_vtbl { FD_SLOTS_class_1465ead80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ead80_vtbl) == 32, "");
#define FD_FIELDS_class_1465ead80 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    union { uint32_t f0xc_32; float f0xc_f32; }; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    union { uint32_t f0x2c_32; float f0x2c_f32; }; \
    uint32_t f0x30_32; \
    union { uint32_t f0x34_32; float f0x34_f32; }; \
    union { uint32_t f0x38_32; float f0x38_f32; }; \
    uint8_t _pad_0x3c[12]; \
    uint64_t f0x48_64;
struct class_1465ead80 { union { struct class_1465ead80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ead80 
#ifdef __cplusplus
int8_t vf2(uint64_t a2, struct s_140007210_32 *a3, void *a4, uint64_t a5); struct class_1465ead80 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ead80) == 80, "");

struct class_1465ead80;
struct s_140007210_32;


#ifdef __cplusplus
}
#endif
