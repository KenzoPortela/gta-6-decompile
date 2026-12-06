#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465b7930 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b7930_vtbl { FD_SLOTS_class_1465b7930 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7930_vtbl) == 72, "");
#define FD_SLOTS_class_146643df0 \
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
struct class_146643df0_vtbl { FD_SLOTS_class_146643df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146643df0_vtbl) == 88, "");
#define FD_FIELDS_class_1465b7930 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1466458d0 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[6]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint8_t _pad_0x22[6]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[3]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint16_t f0x50_16; \
            uint8_t _pad_0x52[6]; \
            uint64_t f0x58_64;  \
            uint16_t f0x60_16; \
            uint8_t _pad_0x62[6]; \
            uint64_t f0x68_64;  \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint8_t f0x7c_8; \
            uint8_t _pad_0x7d[3]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64;  \
            uint16_t f0x90_16; \
            uint8_t _pad_0x92[6]; \
            uint64_t f0x98_64;  \
            uint16_t f0xa0_16; \
            uint8_t _pad_0xa2[6]; \
            uint64_t f0xa8_64;  \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
            uint32_t f0xb8_32; \
            uint8_t f0xbc_8; \
            uint8_t _pad_0xbd[3]; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint64_t f0xc8_64;  \
            uint8_t _pad_0xd0[64]; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint64_t f0x118_64;  \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint64_t f0x128_64;  \
            uint32_t f0x130_32; \
            uint32_t f0x134_32; \
            uint64_t f0x138_64;  \
            uint32_t f0x140_32; \
            uint32_t f0x144_32; \
            uint64_t f0x148_64;  \
            uint32_t f0x150_32; \
            uint32_t f0x154_32; \
            uint64_t f0x158_64;  \
            uint8_t _pad_0x160[16]; \
            union { uint32_t f0x170_32; float f0x170_f32; }; \
            union { uint32_t f0x174_32; float f0x174_f32; }; \
            union { uint32_t f0x178_32; float f0x178_f32; }; \
            uint8_t _pad_0x17c[20]; \
            uint32_t f0x190_32; \
            uint32_t f0x194_32; \
            uint64_t f0x198_64;  \
            uint32_t f0x1a0_32; \
            uint32_t f0x1a4_32; \
            uint64_t f0x1a8_64;  \
            uint32_t f0x1b0_32; \
            uint32_t f0x1b4_32; \
            uint32_t f0x1b8_32; \
            uint32_t f0x1bc_32; \
            uint8_t f0x1c0_8; \
            uint8_t _pad_0x1c1[19]; \
            uint64_t f0x1d4_64; \
            uint8_t _pad_0x1dc[8]; \
            union { uint32_t f0x1e4_32; float f0x1e4_f32; }; \
            union { uint32_t f0x1e8_32; float f0x1e8_f32; }; \
            union { uint32_t f0x1ec_32; float f0x1ec_f32; }; \
            union { uint32_t f0x1f0_32; float f0x1f0_f32; }; \
            union { uint32_t f0x1f4_32; float f0x1f4_f32; }; \
            uint32_t f0x1f8_32; \
            uint32_t f0x1fc_32; \
            uint32_t f0x200_32; \
            uint8_t _pad_0x204[4]; \
            uint32_t f0x208_32; \
            uint32_t f0x20c_32; \
            uint32_t f0x210_32; \
            uint32_t f0x214_32; \
            uint32_t f0x218_32; \
            uint32_t f0x21c_32; \
            uint32_t f0x220_32; \
            uint32_t f0x224_32; \
            uint32_t f0x228_32; \
            uint32_t f0x22c_32; \
            uint32_t f0x230_32; \
            uint32_t f0x234_32; \
            uint32_t f0x238_32; \
            uint32_t f0x23c_32; \
            uint32_t f0x240_32; \
            uint32_t f0x244_32; \
            uint32_t f0x248_32; \
            uint32_t f0x24c_32; \
            uint32_t f0x250_32; \
            uint32_t f0x254_32; \
            uint32_t f0x258_32; \
            uint32_t f0x25c_32; \
            uint32_t f0x260_32; \
            uint32_t f0x264_32; \
            uint32_t f0x268_32; \
            uint32_t f0x26c_32; \
            uint32_t f0x270_32; \
            uint32_t f0x274_32; \
            uint32_t f0x278_32; \
            uint32_t f0x27c_32; \
            uint32_t f0x280_32; \
            uint32_t f0x284_32; \
            uint32_t f0x288_32; \
            uint32_t f0x28c_32; \
            uint32_t f0x290_32; \
            uint16_t f0x294_16; \
            uint64_t f0x296_64; \
            uint8_t f0x29e_8; \
            uint8_t _pad_0x29f[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[424]; \
            uint64_t f0x1b0_64; \
            uint8_t _pad1_0x1b8[72]; \
            uint64_t f0x200_64; \
            uint8_t _pad1_0x208[64]; \
            uint64_t f0x248_64; \
            uint8_t _pad1_0x250[24]; \
            uint64_t f0x268_64; \
            uint8_t _pad1_0x270[4]; \
            uint64_t f0x274_64; \
            uint8_t _pad1_0x27c[27]; \
            uint8_t f0x297_8; \
            uint8_t f0x298_8; \
            uint8_t f0x299_8; \
            uint8_t f0x29a_8; \
            uint8_t f0x29b_8; \
            uint8_t f0x29c_8; \
            uint8_t f0x29d_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[624]; \
            uint64_t f0x278_64; \
        }; \
    };
struct class_1465b7930 { union { struct class_1465b7930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7930 
#ifdef __cplusplus
int32_t sub_14421a2e0(void *a2, void *a3, struct s_1400016d0_33 *a4); int8_t sub_1420b8ca0(uint64_t a2); struct class_1465b7930 * ctor(struct class_1466458d0 *a2); struct class_1465b7930 * vf3(uint32_t a2); struct s_14005feb0_0 * vf5(); uint64_t sub_140c75a60(); uint64_t sub_14421a850(void *a2, struct class_14653e240 *a3, struct class_1461bf888 *a4); uint64_t sub_14421b650(struct s_1400016d0_33 *a2, uint32_t a3, uint32_t a4); void sub_140c75990(); void sub_140c75a10(); void sub_140c75ae0(); void sub_140c75be0(struct s_14005feb0_0 *a2); void sub_140c75cf0(struct s_140001440_32 *a2); void sub_140c75e10(void *a2); void sub_140c76020(); void sub_140c76290(); void sub_140c762c0(); void sub_140c76710(struct s_1400016d0_33 *a2); void sub_140c76b50(struct s_140001440_32 *a2); void sub_140c76ff0(struct s_1400016d0_33 *a2); void sub_140c77580(struct s_140001440_32 *a2); void sub_140c77bf0(struct s_140001440_32 *a2); void sub_140c78820(struct s_140001440_32 *a2); void sub_140c79cc0(struct s_140c79cc0_1 *a2); void sub_1420b8d00(); void sub_1420b8e40(); void sub_14421a690(uint32_t a2, uint32_t a3, void *a4); void sub_14421a6e0(); void sub_14421b230(struct class_14653e240 *a2); void sub_14421b430(); void sub_14421b4f0(uint32_t a2); void sub_14421bf10(); void sub_145f05ca0(); void sub_145f05d30(); void sub_145f05d30(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7930) == 672, "");
#define FD_FIELDS_class_146643df0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    uint8_t _pad_0x28[8];
struct class_146643df0 { union { struct class_146643df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146643df0 
#ifdef __cplusplus
int8_t vf4(); struct class_146643df0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146643df0) == 48, "");

struct class_146643df0;


#ifdef __cplusplus
}
#endif
