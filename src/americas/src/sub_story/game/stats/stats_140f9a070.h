#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f9a070_32 s_140006c10_32

#define FD_SLOTS_class_14641c9f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14641c9f0_vtbl { FD_SLOTS_class_14641c9f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641c9f0_vtbl) == 56, "");
#define FD_FIELDS_class_14641c9f0 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[32]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint8_t _pad_0x38[8]; \
    union { uint32_t f0x40_32; float f0x40_f32; }; \
    union { uint32_t f0x44_32; float f0x44_f32; }; \
    uint8_t _pad_0x48[24]; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[24]; \
    union { uint32_t f0x80_32; float f0x80_f32; }; \
    uint8_t f0x84_8; \
    uint8_t _pad_0x85[1]; \
    uint8_t f0x86_8; \
    uint8_t f0x87_8; \
    uint8_t f0x88_8; \
    uint8_t f0x89_8; \
    uint8_t f0x8a_8; \
    uint8_t _pad_0x8b[1]; \
    uint32_t f0x8c_32; \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    union { uint32_t f0x98_32; float f0x98_f32; }; \
    union { uint32_t f0x9c_32; float f0x9c_f32; };
struct class_14641c9f0 { union { struct class_14641c9f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641c9f0 
#ifdef __cplusplus
float vf2(struct s_140f9a8d0_1 *a2, struct s_140f9a8d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7); int8_t vf3(struct s_140f9a070_1 *a2); int8_t vf4(struct s_1400056a0_0 *a2, uint64_t a3, uint128_t a4); uint128_t vf1(struct s_140003730_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641c9f0) == 160, "");
struct s_140f9a070_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a070_1) == 32, "");

struct class_14641c9f0;
struct s_140f9a070_1;


#ifdef __cplusplus
}
#endif
