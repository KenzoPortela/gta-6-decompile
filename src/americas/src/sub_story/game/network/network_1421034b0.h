#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421034b0_32 s_140341d40_32
#define s_1421034b0_33 s_140001440_32
#define s_1421034b0_34 s_140085e10_32

#define FD_SLOTS_class_146644720 \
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
struct class_146644720_vtbl { FD_SLOTS_class_146644720 } __attribute__((packed));
_Static_assert(sizeof(struct class_146644720_vtbl) == 88, "");
#define FD_FIELDS_class_146644720 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146644720 { union { struct class_146644720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146644720 
#ifdef __cplusplus
struct class_146644720 * ctor(); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146644720) == 32, "");

struct class_146644720;


#ifdef __cplusplus
}
#endif
