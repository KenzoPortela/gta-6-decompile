#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140986f10_2 s_1400044d0_16

#define FD_SLOTS_class_1465ead40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465ead40_vtbl { FD_SLOTS_class_1465ead40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ead40_vtbl) == 32, "");
#define FD_FIELDS_class_1465ead40 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    union { uint32_t f0xc_32; float f0xc_f32; }; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint64_t f0x14_64; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint64_t f0x2c_64; \
    union { uint32_t f0x34_32; float f0x34_f32; }; \
    uint8_t _pad_0x38[32];
struct class_1465ead40 { union { struct class_1465ead40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ead40 
#ifdef __cplusplus
int8_t vf2(uint64_t a2, struct s_1400044d0_16 *a3, uint64_t a4, uint64_t a5); struct class_1465ead40 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ead40) == 88, "");

struct class_1465ead40;
struct s_1400044d0_16;


#ifdef __cplusplus
}
#endif
