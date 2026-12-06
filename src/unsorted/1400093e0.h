#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461ae0e0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall;
struct class_1461ae0e0_vtbl { FD_SLOTS_class_1461ae0e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae0e0_vtbl) == 24, "");
#define FD_SLOTS_class_14667aca0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14667aca0_vtbl { FD_SLOTS_class_14667aca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667aca0_vtbl) == 24, "");
#define FD_FIELDS_class_1461ae0e0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            uint32_t f0xc_32; \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[3]; \
            uint32_t f0x17_32; \
            uint8_t f0x1b_8; \
            uint16_t f0x1c_16; \
            uint8_t _pad_0x1e[1]; \
            uint64_t f0x1f_64;  \
            uint8_t _pad_0x27[1]; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[3]; \
            uint32_t f0x2c_32; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[1]; \
            uint16_t f0x32_16; \
            uint32_t f0x34_32; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[3]; \
            uint32_t f0x3c_32; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[1]; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[1]; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint32_t f0x58_32; \
            uint16_t f0x5c_16; \
            uint8_t _pad_0x5e[10]; \
            uint64_t f0x68_64; \
            uint8_t _pad_0x70[16]; \
            uint64_t f0x80_64;  \
            uint64_t f0x88_64;  \
            uint64_t f0x90_64;  \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[7]; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[4]; \
            uint64_t f0xc8_64; \
            uint8_t f0xd0_8; \
            uint8_t _pad_0xd1[1]; \
            uint16_t f0xd2_16; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint8_t _pad1_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t _pad1_0x34[3]; \
            uint32_t f0x37_32; \
            uint8_t _pad1_0x3b[5]; \
            uint32_t f0x40_32; \
            uint8_t _pad1_0x44[4]; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64; \
            uint8_t _pad1_0x60[56]; \
            uint32_t f0x98_32; \
            uint8_t _pad1_0x9c[4]; \
            uint64_t f0xa0_64;  \
            uint64_t f0xa8_64;  \
            uint8_t _pad1_0xb0[16]; \
            uint64_t f0xc0_64;  \
            uint8_t _pad1_0xc8[8]; \
            uint32_t f0xd0_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[7]; \
            uint16_t f0xf_16; \
            uint16_t f0x11_16; \
            uint8_t _pad2_0x13[5]; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint8_t _pad2_0x3a[6]; \
            uint64_t f0x40_64; \
            uint8_t _pad2_0x48[19]; \
            uint8_t f0x5b_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[7]; \
            uint32_t f0xf_32; \
            uint8_t _pad3_0x13[7]; \
            uint16_t f0x1a_16; \
            uint8_t _pad3_0x1c[6]; \
            uint16_t f0x22_16; \
            uint8_t _pad3_0x24[20]; \
            uint32_t f0x38_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad4_0x8[8]; \
            uint64_t f0x10_64;  \
            uint8_t _pad4_0x18[32]; \
            uint64_t f0x38_64;  \
        }; \
    };
struct class_1461ae0e0 { union { struct class_1461ae0e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ae0e0 
#ifdef __cplusplus
int8_t sub_1428a0530(); struct class_1461ae0e0 * class_1463a3880__deleting_dtor(uint32_t a2); struct class_1461ae0e0 * ctor(); struct class_1461ae0e0 * ctor_2(); struct class_1461ae0e0 * ctor_5(float a2); struct class_1461ae0e0 * ctor_6(uint8_t a2, uint64_t a3, void *a4); struct class_1461ae0e0 * ctor_7(); struct class_1461ae0e0 * ctor_8(uint32_t a2); struct class_1461ae0e0 * deleting_dtor(uint32_t a2); struct class_1461ae0e0 * dtor(); void class_1463a3880__vf2_off1(struct s_14003d350_38 *a2, struct s_1400095e0_35 *a3, uint8_t a4); void ctor_3(); void ctor_4(); void dtor_2(); void sub_1409900c0(); void sub_144dbb6a0(struct s_1400092e0_2 *a2, void *a3); void sub_145561e60(struct s_14005d3e0_41 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae0e0) == 212, "");
#define FD_FIELDS_class_14667aca0 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[32]; \
    uint64_t f0x30_64;
struct class_14667aca0 { union { struct class_14667aca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667aca0 
#ifdef __cplusplus
int32_t vf1(); int8_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667aca0) == 56, "");

struct class_14667a940;
struct class_14667ab40;

extern const uint8_t g_14667aca0[];
extern v128_t g_14abbebc8;

int8_t class_14667ab40__vf6(struct class_14667ab40 *self, struct class_14667a940 *a2);

#ifdef __cplusplus
}
#endif
