#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466620d0 \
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
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_1466620d0_vtbl { FD_SLOTS_class_1466620d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466620d0_vtbl) == 176, "");
#define FD_FIELDS_class_1466620d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t _pad_0x1d[63]; \
            uint32_t f0x5c_32; \
            uint8_t _pad_0x60[1]; \
            uint8_t f0x61_8; \
            uint8_t _pad_0x62[158]; \
            uint32_t f0x100_32; \
            uint8_t _pad_0x104[48]; \
            uint32_t f0x134_32; \
            uint64_t f0x138_64;  \
            uint8_t _pad_0x140[64]; \
            uint32_t f0x180_32; \
            union { uint32_t f0x184_32; float f0x184_f32; }; \
            uint32_t f0x188_32; \
            uint8_t f0x18c_8; \
            uint8_t f0x18d_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[248]; \
            uint64_t f0x100_64; \
        }; \
    };
struct class_1466620d0 { union { struct class_1466620d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466620d0 
#ifdef __cplusplus
int32_t vf9(struct s_140068730_0 *a2, struct s_14101ef00_2 *a3); int8_t vf20(); struct class_1466620d0 * vf0(uint32_t a2); uint64_t sub_141023110(struct class_14638e010 *a2, float a3, struct s_140d34500_32 *a4); uint64_t vf7(struct class_14638e010 *a2, uint128_t a3); void vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466620d0) == 398, "");

struct class_1466620d0;


#ifdef __cplusplus
}
#endif
