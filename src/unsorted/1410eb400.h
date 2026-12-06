#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c7110 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c7110_vtbl { FD_SLOTS_class_1465c7110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7110_vtbl) == 56, "");
#define FD_FIELDS_class_1465c7110 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            union { uint64_t f0x20_64; struct class_14638b110 *f0x20_p; }; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t f0x48_8; \
            uint8_t f0x49_8; \
            uint8_t _pad_0x4a[2]; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint8_t f0x54_8; \
            uint8_t f0x55_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint16_t f0x48_16; \
            uint8_t _pad1_0x4a[2]; \
            uint64_t f0x4c_64; \
            uint16_t f0x54_16; \
        }; \
    };
struct class_1465c7110 { union { struct class_1465c7110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7110 
#ifdef __cplusplus
int8_t sub_1411fa110(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); struct class_1465c7110 * ctor(struct class_14638b110 *a2, uint64_t a3); uint64_t vf4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7110) == 86, "");
#define s_1410eb400_0 class_1465c7110

#define s_1410eb400_0 class_1465c7110
struct class_1465c7110;

void sub_1410eb400(struct s_1410eb400_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
