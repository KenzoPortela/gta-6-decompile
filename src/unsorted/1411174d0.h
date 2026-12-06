#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14658f830 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14658f830_vtbl { FD_SLOTS_class_14658f830 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658f830_vtbl) == 56, "");
#define FD_FIELDS_class_14658f830 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t f0x1a_8; \
            uint8_t f0x1b_8; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14658f830 { union { struct class_14658f830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658f830 
#ifdef __cplusplus
struct class_14658f830 * ctor(); struct class_14658f830 * vf4(uint32_t a2); uint64_t vf5(struct s_1417fe960_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658f830) == 32, "");

struct class_14658f830;

struct class_14658f830 *sub_1411174d0(void);

#ifdef __cplusplus
}
#endif
