#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aee4c0_2 s_14001b020_1

#define FD_SLOTS_class_146680810 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146680810_vtbl { FD_SLOTS_class_146680810 } __attribute__((packed));
_Static_assert(sizeof(struct class_146680810_vtbl) == 56, "");
#define FD_FIELDS_class_146680810 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint32_t f0x14_32; \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[6]; \
            uint64_t f0x20_64;  \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t _pad_0x2a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146680810 { union { struct class_146680810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146680810 
#ifdef __cplusplus
int32_t sub_142b8bce0(float a2); struct class_146680810 * vf0(uint32_t a2); uint128_t vf2(); uint64_t vf3(); uint64_t vf4(uint128_t a2, struct s_140014c50_0 *a3, float a4); uint64_t vf5(uint64_t a2); uint64_t vf6(uint64_t a2, struct s_14001b020_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146680810) == 48, "");

struct class_146680810;
struct s_14001b020_1;


#ifdef __cplusplus
}
#endif
