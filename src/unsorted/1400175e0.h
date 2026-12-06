#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400175e0_32 s_140007210_32

#define FD_SLOTS_class_1465f9120 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13__purecall; \
    fn_t vf14__purecall; \
    fn_t vf15__purecall; \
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
    fn_t vf29;
struct class_1465f9120_vtbl { FD_SLOTS_class_1465f9120 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9120_vtbl) == 240, "");
#define FD_FIELDS_class_1465f9120 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            union { uint64_t f0x20_64; double f0x20_f64; }; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            union { uint64_t f0x30_64; double f0x30_f64; }; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[4]; \
            uint8_t f0x3d_8; \
            uint8_t _pad_0x3e[2]; \
            uint32_t f0x40_32; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint8_t _pad_0x50[4]; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            uint16_t f0x68_16; \
            uint16_t f0x6a_16; \
            uint16_t f0x6c_16; \
            uint16_t f0x6e_16; \
            uint16_t f0x70_16; \
            uint16_t f0x72_16; \
            uint16_t f0x74_16; \
            uint16_t f0x76_16; \
            uint64_t f0x78_64; \
            uint16_t f0x80_16; \
            uint16_t f0x82_16; \
            uint32_t f0x84_32; \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            uint16_t f0x8c_16; \
            uint16_t f0x8e_16; \
            uint16_t f0x90_16; \
            uint16_t f0x92_16; \
            uint16_t f0x94_16; \
            uint16_t f0x96_16; \
            uint16_t f0x98_16; \
            uint16_t f0x9a_16; \
            uint16_t f0x9c_16; \
            uint16_t f0x9e_16; \
            uint16_t f0xa0_16; \
            uint16_t f0xa2_16; \
            uint16_t f0xa4_16; \
            uint16_t f0xa6_16; \
            uint16_t f0xa8_16; \
            uint16_t f0xaa_16; \
            uint16_t f0xac_16; \
            uint16_t f0xae_16; \
            uint16_t f0xb0_16; \
            uint16_t f0xb2_16; \
            uint16_t f0xb4_16; \
            uint16_t f0xb6_16; \
            uint16_t f0xb8_16; \
            uint16_t f0xba_16; \
            uint16_t f0xbc_16; \
            uint16_t f0xbe_16; \
            uint16_t f0xc0_16; \
            uint16_t f0xc2_16; \
            uint16_t f0xc4_16; \
            uint16_t f0xc6_16; \
            uint16_t f0xc8_16; \
            uint16_t f0xca_16; \
            uint16_t f0xcc_16; \
            uint16_t f0xce_16; \
            uint16_t f0xd0_16; \
            uint16_t f0xd2_16; \
            uint16_t f0xd4_16; \
            uint16_t f0xd6_16; \
            uint16_t f0xd8_16; \
            uint16_t f0xda_16; \
            uint16_t f0xdc_16; \
            uint16_t f0xde_16; \
            uint16_t f0xe0_16; \
            uint16_t f0xe2_16; \
            uint16_t f0xe4_16; \
            uint16_t f0xe6_16; \
            uint16_t f0xe8_16; \
            uint8_t f0xea_8; \
            uint8_t f0xeb_8; \
            uint8_t f0xec_8; \
            uint8_t f0xed_8; \
            uint8_t f0xee_8; \
            uint8_t f0xef_8; \
            uint8_t f0xf0_8; \
            uint8_t f0xf1_8; \
            uint8_t f0xf2_8; \
            uint8_t f0xf3_8; \
            uint8_t f0xf4_8; \
            uint8_t _pad_0xf5[2]; \
            uint8_t f0xf7_8; \
            uint8_t f0xf8_8; \
            uint8_t f0xf9_8; \
            uint8_t f0xfa_8; \
            uint8_t f0xfb_8; \
            uint16_t f0xfc_16; \
            uint8_t f0xfe_8; \
            uint8_t _pad_0xff[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64;  \
            uint8_t _pad1_0x20[24]; \
            uint32_t f0x38_32; \
            uint8_t _pad1_0x3c[4]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[12]; \
            uint64_t f0x54_64; \
            uint8_t _pad1_0x5c[4]; \
            uint64_t f0x60_64; \
            uint8_t _pad1_0x68[2]; \
            uint64_t f0x6a_64; \
            uint32_t f0x72_32; \
            uint8_t _pad1_0x76[6]; \
            uint16_t f0x7c_16; \
            uint8_t f0x7e_8; \
            uint8_t f0x7f_8; \
            uint32_t f0x80_32; \
            uint8_t _pad1_0x84[16]; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint8_t _pad1_0xa0[2]; \
            uint32_t f0xa2_32; \
            uint8_t _pad1_0xa6[2]; \
            uint32_t f0xa8_32; \
            uint8_t _pad1_0xac[2]; \
            uint32_t f0xae_32; \
            uint8_t _pad1_0xb2[18]; \
            uint64_t f0xc4_64; \
            uint64_t f0xcc_64; \
            uint32_t f0xd4_32; \
            uint8_t _pad1_0xd8[20]; \
            uint32_t f0xec_32; \
            uint32_t f0xf0_32; \
            uint8_t _pad1_0xf4[4]; \
            uint16_t f0xf8_16; \
            uint8_t _pad1_0xfa[2]; \
            uint32_t f0xfc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[48]; \
            uint64_t f0x38_64; \
            uint8_t _pad2_0x40[46]; \
            uint32_t f0x6e_32; \
            uint8_t _pad2_0x72[10]; \
            uint32_t f0x7c_32; \
            uint8_t _pad2_0x80[26]; \
            uint32_t f0x9a_32; \
            uint32_t f0x9e_32; \
            uint8_t _pad2_0xa2[14]; \
            uint32_t f0xb0_32; \
            uint8_t _pad2_0xb4[18]; \
            uint64_t f0xc6_64; \
            uint8_t _pad2_0xce[37]; \
            uint32_t f0xf3_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[192]; \
            uint64_t f0xc8_64; \
        }; \
    };
struct class_1465f9120 { union { struct class_1465f9120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f9120 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4); int32_t vf18(); struct class_1465f9120 * ctor_2(); uint64_t sub_140f40a90(); uint64_t sub_1450c1380(struct s_140140740_2 *a2, struct s_140203450_3 *a3, void *a4, uint64_t a5); uint64_t vf12(struct s_14520a650_1 *a2, struct s_14520a870_2 *a3); uint64_t vf26(struct s_1402232b0_2 *a2); uint64_t vf4(uint64_t a2, uint32_t a3); uint64_t vf7(); uint64_t vf8(uint32_t a2, uint32_t a3); void * sub_1443cb8a0(uint32_t a2); void * sub_1452fe820(uint32_t a2, uint8_t a3); void ctor(); void sub_140624ce0(struct s_14534a210_0 *a2); void sub_144ddfe30(struct s_144ddfe30_1 *a2, uint32_t a3, uint128_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10); void sub_144ed6e00(uint64_t a2, uint32_t a3); void sub_144ed6f10(struct s_144ed6f10_1 *a2); void sub_145385d40(); void vf21(struct s_14068c2c0_33 *a2, uint8_t a3, struct s_144ed6990_3 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9120) == 256, "");

struct class_1465f9120;

extern const uint8_t g_1465f9120[];
extern uint64_t g_146cee318;


#ifdef __cplusplus
}
#endif
