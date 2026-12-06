#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140140f80_35 s_140001440_32
#define s_140140f80_36 s_140001140_32

#define FD_SLOTS_class_14633cc60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6_deleting_dtor;
struct class_14633cc60_vtbl { FD_SLOTS_class_14633cc60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633cc60_vtbl) == 56, "");
#define FD_FIELDS_class_14633cc60 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[4]; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            uint8_t _pad_0x30[4]; \
            uint32_t f0x34_32; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            uint8_t _pad_0x40[16]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[72]; \
            uint32_t f0xbc_32; \
            union { uint32_t f0xc0_32; float f0xc0_f32; }; \
            uint8_t _pad_0xc4[4]; \
            uint64_t f0xc8_64; \
            union { uint32_t f0xd0_32; float f0xd0_f32; }; \
            uint64_t f0xd4_64; \
            union { uint32_t f0xdc_32; float f0xdc_f32; }; \
            union { uint32_t f0xe0_32; float f0xe0_f32; }; \
            union { uint32_t f0xe4_32; float f0xe4_f32; }; \
            union { uint32_t f0xe8_32; float f0xe8_f32; }; \
            uint32_t f0xec_32; \
            union { uint32_t f0xf0_32; float f0xf0_f32; }; \
            uint32_t f0xf4_32; \
            uint8_t f0xf8_8; \
            uint8_t f0xf9_8; \
            uint8_t _pad_0xfa[2]; \
            union { uint32_t f0xfc_32; float f0xfc_f32; }; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint8_t _pad_0x110[32]; \
            union { uint32_t f0x130_32; float f0x130_f32; }; \
            uint32_t f0x134_32; \
            uint32_t f0x138_32; \
            uint32_t f0x13c_32; \
            uint8_t f0x140_8; \
            uint8_t _pad_0x141[7]; \
            uint32_t f0x148_32; \
            uint32_t f0x14c_32; \
            uint64_t f0x150_64;  \
            union { uint32_t f0x158_32; float f0x158_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[200]; \
            uint64_t f0xd0_64; \
            uint32_t f0xd8_32; \
        }; \
    };
struct class_14633cc60 { union { struct class_14633cc60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633cc60 
#ifdef __cplusplus
int32_t vf4(float a2, float a3, uint32_t a4); int8_t vf3(); struct class_14633cc60 * deleting_dtor(uint32_t a2); void sub_140140f80(uint64_t a2, float a3, void *a4, uint64_t a5); void sub_1401412a0(struct s_1400095e0_32 *a2); void sub_145007880(struct s_1400095e0_32 *a2); void sub_145007ab0(struct s_1400095e0_32 *a2); void sub_145008010(struct s_1400095e0_32 *a2); void sub_1454a67a0(struct s_1400095e0_32 *a2, uint64_t a3, uint128_t a4); void vf5(void *a2, struct s_1400095e0_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633cc60) == 348, "");
struct s_140140f80_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[88];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140140f80_32) == 200, "");
struct s_140140f80_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[131];
    uint8_t f0xcb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140140f80_33) == 204, "");
struct s_140140f80_34 {
    uint8_t _pad_0x0[281];
    uint8_t f0x119_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140140f80_34) == 282, "");
#define s_140140f80_0 class_14633cc60

struct class_14633cc60;

extern uint32_t g_147bde628;
extern v128_t g_14854ff10;
extern uint32_t g_14983bdfc;
extern uint64_t g_14983be00;
extern uint32_t g_149a62ee4;
extern uint8_t g_149e39c50[];


#ifdef __cplusplus
}
#endif
