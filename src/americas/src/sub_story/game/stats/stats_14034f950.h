#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14034f950_32 s_1400019e0_34
#define s_14034f950_35 s_140006c10_32

#define FD_SLOTS_class_1463998b0 \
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
struct class_1463998b0_vtbl { FD_SLOTS_class_1463998b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463998b0_vtbl) == 88, "");
#define FD_FIELDS_class_1463998b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[40]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[20]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint8_t _pad_0x60[16]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            uint32_t f0x7c_32; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint64_t f0x9c_64; \
            uint16_t f0xa4_16; \
            uint8_t f0xa6_8; \
            uint8_t f0xa7_8; \
            uint8_t _pad_0xa8[8]; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[36]; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[4]; \
            uint64_t f0xf0_64;  \
            uint8_t _pad_0xf8[8]; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[80]; \
            uint64_t f0x58_64; \
            uint8_t _pad1_0x60[16]; \
            uint64_t f0x70_64; \
            uint64_t f0x78_64; \
            uint8_t _pad1_0x80[100]; \
            uint64_t f0xe4_64; \
            uint8_t _pad1_0xec[20]; \
            uint64_t f0x100_64; \
        }; \
    };
struct class_1463998b0 { union { struct class_1463998b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463998b0 
#ifdef __cplusplus
int32_t sub_140749a60(); struct class_1463998b0 * ctor(uint32_t a2, uint64_t a3, struct class_146398d60 *a4, uint64_t a5); struct class_1463998b0 * ctor_3(struct class_1463998b0 *a2); struct class_1463998b0 * vf0(uint32_t a2); struct class_1463998b0 * vf2(); uint64_t vf8(); void ctor_2(); void sub_140748940(); void sub_140748a90(); void sub_140749000(); void vf7(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463998b0) == 264, "");
struct s_14034f950_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034f950_0) == 50, "");
struct s_14034f950_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034f950_33) == 40, "");
struct s_14034f950_34 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034f950_34) == 250, "");
#define s_14034f950_1 class_1463998b0

struct class_1463998b0;
struct s_14034f950_0;

extern uint8_t g_149e40a68[];
extern uint64_t g_149e44dc8;

void sub_14034f950(struct s_14034f950_0 *a1, struct class_1463998b0 *a2);

#ifdef __cplusplus
}
#endif
