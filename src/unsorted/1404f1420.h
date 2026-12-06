#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146632240 \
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
    fn_t vf15;
struct class_146632240_vtbl { FD_SLOTS_class_146632240 } __attribute__((packed));
_Static_assert(sizeof(struct class_146632240_vtbl) == 128, "");
#define FD_FIELDS_class_146632240 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[16]; \
            uint64_t f0x30_64;  \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            uint8_t f0x54_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint64_t f0x48_64; \
        }; \
    };
struct class_146632240 { union { struct class_146632240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146632240 
#ifdef __cplusplus
int8_t vf5(); struct class_146632240 * ctor(void *a2); uint128_t vf1(); uint64_t sub_140729150(void *a2, uint32_t a3); uint64_t vf2(); uint64_t vf3(); uint64_t vf4(float a2, float a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146632240) == 85, "");

struct class_146632240;


#ifdef __cplusplus
}
#endif
