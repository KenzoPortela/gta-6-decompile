#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146632340 \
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
struct class_146632340_vtbl { FD_SLOTS_class_146632340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146632340_vtbl) == 128, "");
#define FD_FIELDS_class_146632340 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint64_t f0x28_64; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64; \
            uint8_t _pad_0x50[16]; \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64;  \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64; \
            uint64_t f0x80_64; \
            uint64_t f0x88_64;  \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint64_t f0xa0_64; \
            uint64_t f0xa8_64; \
            uint64_t f0xb0_64;  \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            union { uint32_t f0xc8_32; float f0xc8_f32; }; \
            union { uint32_t f0xcc_32; float f0xcc_f32; }; \
            union { uint32_t f0xd0_32; float f0xd0_f32; }; \
            union { uint32_t f0xd4_32; float f0xd4_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[8]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[56]; \
            uint64_t f0x70_64; \
            uint8_t _pad1_0x78[32]; \
            uint64_t f0x98_64; \
            uint8_t _pad1_0xa0[24]; \
            uint64_t f0xb8_64; \
        }; \
    };
struct class_146632340 { union { struct class_146632340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146632340 
#ifdef __cplusplus
int32_t sub_140721a60(float a2, float a3, uint64_t a4, uint32_t a5); int32_t sub_14072b240(struct s_14071f550_32 *a2, float a3, float a4, uint32_t a5, uint64_t a6, uint8_t a7); int32_t vf12(); int32_t vf13(uint64_t a2, struct s_140291a00_59 *a3); int32_t vf14(struct s_140050480_35 *a2, struct s_144580a40_2 *a3, uint32_t a4); int8_t vf10(); int8_t vf5(); struct class_146632340 * ctor(void *a2); struct s_140185980_3 * vf8(struct s_140185980_3 *a2, float a3, float a4, uint32_t a5, uint32_t a6); uint128_t vf1(); uint64_t sub_1407238e0(struct s_14071f550_32 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint8_t a7); uint64_t sub_144580b30(struct s_14071f550_32 *a2, float a3, float a4, uint32_t a5, uint64_t a6, uint8_t a7); uint64_t vf2(); uint64_t vf3(); uint64_t vf4(float a2, float a3); uint64_t vf6(); uint64_t vf7(struct s_144580910_1 *a2); void sub_14071fbe0(struct s_140089a50_32 *a2, struct s_14071f550_32 *a3, struct s_14071f550_32 *a4, uint64_t a5, uint64_t a6); void sub_14071fc80(void *a2, struct s_14071f550_32 *a3, struct s_14071f550_32 *a4, uint64_t a5, uint64_t a6); void sub_140720380(struct s_140089a50_32 *a2, struct s_140720380_2 *a3, struct s_140720380_3 *a4); void sub_140721ba0(struct s_140089a50_32 *a2, struct s_140720380_2 *a3, struct s_140720380_3 *a4, uint32_t a5); void sub_140722400(struct s_140722400_1 *a2); void sub_140722400(struct s_140722400_1 *a2, uint64_t x1); void sub_140722600(struct s_140089a50_32 *a2, struct s_140720380_2 *a3, struct s_140720380_3 *a4, uint32_t a5); void sub_1456d2f90(uint128_t a2, float a3, struct s_140008a30_3 *a4, uint32_t a5, uint64_t a6); void vf15(uint64_t a2, void *a3, uint64_t a4, uint32_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146632340) == 216, "");

struct class_146632340;


#ifdef __cplusplus
}
#endif
