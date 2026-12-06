#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140321650_1 s_140320dd0_1
#define s_140320dd0_1 s_140001440_32

#define FD_SLOTS_class_1465c7250 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c7250_vtbl { FD_SLOTS_class_1465c7250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7250_vtbl) == 56, "");
#define FD_FIELDS_class_1465c7250 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[4]; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            union { uint64_t f0x20_64; struct class_14638b170 *f0x20_p; }; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t f0x2a_8; \
            uint8_t f0x2b_8; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint8_t f0x44_8; \
            uint8_t f0x45_8; \
            uint8_t _pad_0x46[2]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint8_t f0x50_8; \
            uint8_t f0x51_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint8_t _pad1_0x40[8]; \
            uint64_t f0x48_64; \
            uint16_t f0x50_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[33]; \
            uint16_t f0x29_16; \
            uint8_t _pad2_0x2b[19]; \
            uint64_t f0x3e_64; \
        }; \
    };
struct class_1465c7250 { union { struct class_1465c7250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7250 
#ifdef __cplusplus
struct class_1465c7250 * ctor(struct class_14638b170 *a2, struct s_1458df2b0_2 *a3); struct class_1465c7250 * vf3(uint32_t a2); uint64_t vf4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); uint64_t vf5(struct s_140001440_32 *a2); void sub_14178b590(); void sub_14178b690(struct s_1400016d0_33 *a2, float a3, uint128_t a4); void sub_14178b7b0(struct s_1400016d0_33 *a2, uint128_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7250) == 82, "");

struct class_1465c7250;
struct s_140001440_32;

uint64_t sub_140321710(uint32_t a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
