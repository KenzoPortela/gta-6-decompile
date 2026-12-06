#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c0c10 \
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
    fn_t vf13_deleting_dtor;
struct class_1465c0c10_vtbl { FD_SLOTS_class_1465c0c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0c10_vtbl) == 112, "");
#define FD_FIELDS_class_1465c0c10 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[56]; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[12]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[8]; \
            uint32_t f0x9c_32; \
            uint8_t _pad_0xa0[12]; \
            uint32_t f0xac_32; \
            uint8_t _pad_0xb0[8]; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[28]; \
            uint64_t f0xd8_64; \
            uint64_t f0xe0_64; \
            uint64_t f0xe8_64; \
            uint8_t _pad_0xf0[16]; \
            uint64_t f0x100_64;  \
            uint64_t f0x108_64;  \
            uint64_t f0x110_64;  \
            uint64_t f0x118_64;  \
            uint64_t f0x120_64;  \
            uint64_t f0x128_64;  \
            uint64_t f0x130_64;  \
            uint64_t f0x138_64; \
            uint64_t f0x140_64; \
            uint64_t f0x148_64; \
            uint64_t f0x150_64; \
            uint64_t f0x158_64; \
            uint64_t f0x160_64; \
            uint64_t f0x168_64; \
            uint64_t f0x170_64; \
            union { uint32_t f0x178_32; float f0x178_f32; }; \
            union { uint32_t f0x17c_32; float f0x17c_f32; }; \
            uint32_t f0x180_32; \
            uint32_t f0x184_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[368]; \
            uint64_t f0x178_64; \
        }; \
    };
struct class_1465c0c10 { union { struct class_1465c0c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0c10 
#ifdef __cplusplus
__regs_t sub_140b69900(uint8_t a2); struct class_1465c0c10 * ctor(); struct class_1465c0c10 * deleting_dtor(uint32_t a2); uint64_t sub_141a28eb0(void *a2); uint64_t sub_1420b7770(void *a2); uint64_t vf2(void *a2); uint64_t vf3(void *a2); void sub_140b69a10(); void sub_140b69e10(); void sub_140b69e10(uint64_t x1); void sub_140b6a610(); void sub_140b6a630(); void vf10(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0c10) == 392, "");
struct s_1407c5c40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[904];
            union { uint32_t f0x388_32; float f0x388_f32; };
            union { uint32_t f0x38c_32; float f0x38c_f32; };
            union { uint32_t f0x390_32; float f0x390_f32; };
            uint8_t _pad_0x394[396];
            union { uint32_t f0x520_32; float f0x520_f32; };
            union { uint32_t f0x524_32; float f0x524_f32; };
            union { uint32_t f0x528_32; float f0x528_f32; };
            uint8_t _pad_0x52c[1348];
            union { uint32_t f0xa70_32; float f0xa70_f32; };
            uint8_t _pad_0xa74[4];
            union { uint32_t f0xa78_32; float f0xa78_f32; };
            uint8_t _pad_0xa7c[4];
            uint64_t f0xa80_64;
            uint32_t f0xa88_32;
            uint32_t f0xa8c_32;
            uint64_t f0xa90_64;
            uint32_t f0xa98_32;
            uint8_t f0xa9c_8;
            uint8_t f0xa9d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2716];
            uint16_t f0xa9c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5c40_0) == 2718, "");

struct class_1465bbd90;
struct class_1465c0c10;
struct s_1407c5c40_0;

void sub_1407c5c40(struct s_1407c5c40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
