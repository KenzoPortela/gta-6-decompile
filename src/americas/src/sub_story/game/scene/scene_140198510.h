#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465468e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465468e0_vtbl { FD_SLOTS_class_1465468e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465468e0_vtbl) == 40, "");
#define FD_FIELDS_class_1465468e0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint8_t _pad_0x14[13]; \
            uint8_t f0x21_8; \
            uint8_t _pad_0x22[14]; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t f0x35_8; \
            uint8_t _pad_0x36[2]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64;  \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64;  \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            union { uint32_t f0x84_32; float f0x84_f32; }; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[20]; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            union { uint32_t f0xa8_32; float f0xa8_f32; }; \
            uint8_t _pad_0xac[2]; \
            uint64_t f0xae_64; \
            uint8_t _pad_0xb6[2]; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint64_t f0xc0_64;  \
            uint8_t _pad_0xc8[960]; \
            uint16_t f0x488_16; \
            uint8_t _pad_0x48a[2]; \
            union { uint32_t f0x48c_32; float f0x48c_f32; }; \
            uint8_t f0x490_8; \
            uint8_t _pad_0x491[1]; \
            uint8_t f0x492_8; \
            uint8_t _pad_0x493[45]; \
            uint32_t f0x4c0_32; \
            uint32_t f0x4c4_32; \
            union { uint32_t f0x4c8_32; float f0x4c8_f32; }; \
            uint8_t _pad_0x4cc[4]; \
            uint32_t f0x4d0_32; \
            uint32_t f0x4d4_32; \
            uint64_t f0x4d8_64;  \
            uint8_t _pad_0x4e0[32]; \
            uint32_t f0x500_32; \
            uint32_t f0x504_32; \
            uint64_t f0x508_64;  \
            uint8_t _pad_0x510[32]; \
            union { uint32_t f0x530_32; float f0x530_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[104]; \
            uint64_t f0x78_64; \
            uint8_t _pad1_0x80[48]; \
            uint16_t f0xb0_16; \
            uint16_t f0xb2_16; \
            uint16_t f0xb4_16; \
            uint8_t _pad1_0xb6[2]; \
            uint64_t f0xb8_64; \
            uint8_t _pad1_0xc0[972]; \
            uint64_t f0x48c_64; \
            uint8_t _pad1_0x494[44]; \
            uint64_t f0x4c0_64; \
            uint8_t _pad1_0x4c8[8]; \
            uint64_t f0x4d0_64; \
            uint8_t _pad1_0x4d8[40]; \
            uint64_t f0x500_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[170]; \
            uint32_t f0xb2_32; \
        }; \
    };
struct class_1465468e0 { union { struct class_1465468e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465468e0 
#ifdef __cplusplus
struct class_1465468e0 * ctor(); struct class_1465468e0 * ctor_2(struct class_1465468e0 *a2); struct class_1465468e0 * deleting_dtor(uint32_t a2); uint128_t sub_145056e90(); uint64_t sub_14159ac70(int32_t a2, int32_t a3, uint32_t a4, uint64_t a5, uint64_t a6); uint64_t sub_1416af0b0(struct s_1400016d0_33 *a2, struct s_140080e00_33 *a3); uint64_t vf1(uint64_t a2, uint64_t a3, struct s_14159a830_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8); void dtor(); void sub_14159af00(void *a2, struct s_14159af00_2 *a3, struct s_140001550_33 *a4); void sub_145056f20(uint32_t a2, uint128_t a3); void sub_1450572f0(struct s_140001440_32 *a2, float a3); void sub_145057900(struct s_140001440_32 *a2, float a3, uint8_t a4); void vf2(struct s_140001440_32 *a2, float a3, uint128_t a4, uint8_t a5); void vf3(float a2); void vf4(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465468e0) == 1332, "");

struct class_1465468e0;


#ifdef __cplusplus
}
#endif
