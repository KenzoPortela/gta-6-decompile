#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466425a0 \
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
    fn_t vf10;
struct class_1466425a0_vtbl { FD_SLOTS_class_1466425a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466425a0_vtbl) == 88, "");
#define FD_FIELDS_class_1466425a0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    uint8_t _pad_0x2c[4]; \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    union { uint32_t f0x34_32; float f0x34_f32; }; \
    union { uint32_t f0x38_32; float f0x38_f32; }; \
    uint8_t _pad_0x3c[4];
struct class_1466425a0 { union { struct class_1466425a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466425a0 
#ifdef __cplusplus
int8_t vf4(); struct class_1466425a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466425a0) == 64, "");

struct class_1466425a0;


#ifdef __cplusplus
}
#endif
