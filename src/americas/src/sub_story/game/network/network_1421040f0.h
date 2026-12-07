#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421040f0_32 s_1421040d0_32

#define FD_SLOTS_class_146643970 \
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
struct class_146643970_vtbl { FD_SLOTS_class_146643970 } __attribute__((packed));
_Static_assert(sizeof(struct class_146643970_vtbl) == 88, "");
#define FD_FIELDS_class_146643970 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    uint8_t _pad_0x28[8];
struct class_146643970 { union { struct class_146643970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146643970 
#ifdef __cplusplus
int8_t vf4(); struct class_146643970 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146643970) == 48, "");

struct class_146643970;


#ifdef __cplusplus
}
#endif
