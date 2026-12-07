#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146644540 \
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
struct class_146644540_vtbl { FD_SLOTS_class_146644540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146644540_vtbl) == 88, "");
#define FD_FIELDS_class_146644540 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146644540 { union { struct class_146644540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146644540 
#ifdef __cplusplus
struct class_146644540 * ctor(); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146644540) == 24, "");
struct s_142103650_32 {
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142103650_32) == 576, "");
struct s_142103650_33 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142103650_33) == 76, "");

struct class_146644540;


#ifdef __cplusplus
}
#endif
