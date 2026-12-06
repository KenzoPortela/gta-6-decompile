#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146537530 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf12;
struct class_146537530_vtbl { FD_SLOTS_class_146537530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146537530_vtbl) == 104, "");
#define FD_FIELDS_class_146537530 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad_0x10[8]; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            union { uint64_t f0x28_64; struct class_146537470 *f0x28_p; }; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t f0x35_8; \
            uint8_t f0x36_8; \
            uint8_t _pad_0x37[17]; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[3]; \
            uint32_t f0x4f_32; \
            uint8_t _pad_0x53[1]; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            uint32_t f0x5c_32; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint16_t f0x34_16; \
            uint8_t _pad1_0x36[26]; \
            uint8_t f0x50_8; \
            uint8_t f0x51_8; \
            uint8_t f0x52_8; \
        }; \
    };
struct class_146537530 { union { struct class_146537530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146537530 
#ifdef __cplusplus
int32_t vf11(void *a2, struct s_14085c140_2 *a3); int32_t vf12(struct s_1453f8c30_1 *a2, void *a3, int32_t a4); int8_t sub_14085cd80(struct s_14085c140_2 *a2, void *a3); struct class_146537530 * ctor(); struct class_146537530 * deleting_dtor(uint32_t a2); uint64_t sub_143c548f0(); uint64_t vf9(); void dtor(); void sub_14085b0c0(uint64_t a2); void sub_14085bca0(struct s_14085b250_1 *a2, struct s_14006e3c0_1 *a3); void sub_140b2d750(); void sub_1410bc880(); void sub_14148f320(void *a2); void sub_143c54940(); void sub_143c54a90(void *a2); void vf1(struct s_14148f280_1 *a2); void vf10(struct s_14085b250_1 *a2, struct s_14006e3c0_1 *a3); void vf2(struct s_14154de70_1 *a2); void vf3(void *a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146537530) == 128, "");
struct s_1406b89c0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[557];
    uint8_t f0x235_8;
    uint8_t _pad_0x236[126];
    uint32_t f0x2b4_32;
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[132];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b89c0_33) == 840, "");
#define s_1406b89c0_32 class_146537530

struct class_146537530;


#ifdef __cplusplus
}
#endif
