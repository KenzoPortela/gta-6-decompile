#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465210e0 \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31;
struct class_1465210e0_vtbl { FD_SLOTS_class_1465210e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465210e0_vtbl) == 256, "");
#define FD_FIELDS_class_1465210e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[8]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[3]; \
            uint8_t f0x3f_8; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
            uint16_t f0x60_16; \
            uint16_t f0x62_16; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64;  \
            uint16_t f0x70_16; \
            uint16_t f0x72_16; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64;  \
            uint8_t _pad_0x80[7]; \
            uint8_t f0x87_8; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint64_t f0x98_64; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[4]; \
            uint64_t f0xa8_64; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
            uint8_t f0xb8_8; \
            uint8_t f0xb9_8; \
            uint8_t f0xba_8; \
            uint8_t _pad_0xbb[5]; \
            uint64_t f0xc0_64; \
            uint8_t _pad_0xc8[8]; \
            uint64_t f0xd0_64; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[4]; \
            uint64_t f0xe0_64; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[4]; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            union { uint32_t f0xf8_32; float f0xf8_f32; }; \
            uint32_t f0xfc_32; \
            uint64_t f0x100_64; \
            uint8_t _pad_0x108[8]; \
            union { uint32_t f0x110_32; float f0x110_f32; }; \
            union { uint32_t f0x114_32; float f0x114_f32; }; \
            uint8_t _pad_0x118[8]; \
            union { uint32_t f0x120_32; float f0x120_f32; }; \
            union { uint32_t f0x124_32; float f0x124_f32; }; \
            uint32_t f0x128_32; \
            uint8_t f0x12c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[6]; \
            uint64_t f0xe_64; \
            uint8_t _pad1_0x16[90]; \
            uint32_t f0x70_32; \
            uint8_t _pad1_0x74[30]; \
            uint16_t f0x92_16; \
            uint8_t _pad1_0x94[14]; \
            uint16_t f0xa2_16; \
            uint8_t _pad1_0xa4[14]; \
            uint16_t f0xb2_16; \
            uint8_t _pad1_0xb4[4]; \
            uint16_t f0xb8_16; \
            uint8_t _pad1_0xba[32]; \
            uint16_t f0xda_16; \
            uint8_t _pad1_0xdc[14]; \
            uint16_t f0xea_16; \
            uint8_t _pad1_0xec[4]; \
            uint64_t f0xf0_64; \
        }; \
    };
struct class_1465210e0 { union { struct class_1465210e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465210e0 
#ifdef __cplusplus
int32_t vf12(struct s_140025f40_2 *a2, struct s_140123730_33 *a3); int32_t vf16(int32_t a2); int32_t vf28(uint32_t a2); int32_t vf5(); struct class_1465210e0 * ctor(); struct class_1465210e0 * deleting_dtor(uint32_t a2); uint64_t sub_1459a4640(uint128_t a2); uint64_t vf1(); uint64_t vf13(void *a2, uint32_t a3); uint64_t vf18(int32_t a2); uint64_t vf30(); uint64_t vf8(void *a2, uint32_t a3); void dtor(); void sub_14528d540(struct s_1425e3500_1 *a2, uint32_t a3, uint32_t a4); void vf14(void *a2, int32_t a3); void vf15(void *a2, struct s_140123730_33 *a3); void vf9(uint32_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465210e0) == 301, "");

struct class_1465210e0;


#ifdef __cplusplus
}
#endif
