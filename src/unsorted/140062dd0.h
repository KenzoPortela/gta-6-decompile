#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140062e10_0 s_14005bce0_43
#define s_140062e80_32 s_1400189b0_35
#define s_140062ec0_32 s_140052c00_37

#define FD_SLOTS_class_14668b4c0 \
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
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18__purecall;
struct class_14668b4c0_vtbl { FD_SLOTS_class_14668b4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668b4c0_vtbl) == 152, "");
#define FD_SLOTS_class_14668b560 FD_SLOTS_class_14668b4c0 \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22;
struct class_14668b560_vtbl { FD_SLOTS_class_14668b560 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668b560_vtbl) == 184, "");
#define FD_SLOTS_class_146676580 FD_SLOTS_class_14668b560
struct class_146676580_vtbl { FD_SLOTS_class_146676580 } __attribute__((packed));
_Static_assert(sizeof(struct class_146676580_vtbl) == 184, "");
#define FD_SLOTS_class_146678080 FD_SLOTS_class_14668b4c0
struct class_146678080_vtbl { FD_SLOTS_class_146678080 } __attribute__((packed));
_Static_assert(sizeof(struct class_146678080_vtbl) == 152, "");
#define FD_FIELDS_class_14668b4c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[1]; \
            uint16_t f0xa_16; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t f0x16_8; \
            uint8_t f0x17_8; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[3]; \
            uint8_t f0x4c_8; \
            uint8_t f0x4d_8; \
            uint8_t _pad_0x4e[2]; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[3]; \
            uint8_t f0x54_8; \
            uint8_t _pad_0x55[3]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint8_t f0x60_8; \
            uint8_t f0x61_8; \
            uint8_t _pad_0x62[2]; \
            uint8_t f0x64_8; \
            uint8_t f0x65_8; \
            uint64_t f0x66_64; \
            uint8_t _pad_0x6e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t _pad1_0xa[8]; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
            uint8_t _pad1_0x14[2]; \
            uint16_t f0x16_16; \
            uint8_t _pad1_0x18[4]; \
            uint64_t f0x1c_64; \
            uint8_t _pad1_0x24[16]; \
            uint32_t f0x34_32; \
            uint8_t _pad1_0x38[8]; \
            uint64_t f0x40_64;  \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint32_t f0x4c_32; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64;  \
            uint16_t f0x60_16; \
            uint8_t _pad1_0x62[6]; \
            uint8_t f0x68_8; \
            uint8_t _pad1_0x69[3]; \
            uint8_t f0x6c_8; \
            uint8_t f0x6d_8; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad2_0xc[60]; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint8_t _pad2_0x58[6]; \
            uint64_t f0x5e_64; \
            uint8_t _pad2_0x66[2]; \
            uint32_t f0x68_32; \
            uint16_t f0x6c_16; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad3_0x10[80]; \
            uint32_t f0x60_32; \
            uint8_t _pad3_0x64[4]; \
            uint64_t f0x68_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad4_0x8[88]; \
            uint64_t f0x60_64;  \
        }; \
    };
struct class_14668b4c0 { union { struct class_14668b4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668b4c0 
#ifdef __cplusplus
struct class_14668b4c0 * ctor_2(uint64_t a2, uint8_t a3, uint16_t a4); void ctor(); void sub_140062e00(); void sub_140062e70(); void sub_1401fef20(); void sub_1403df150(); void sub_1404b8260(); void sub_144ea30a0(); void sub_144ea3430(); void sub_144ea3520(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668b4c0) == 112, "");
#define FD_FIELDS_class_14668b560 FD_FIELDS_class_14668b4c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[3]; \
            union { uint32_t f0x8c_32; float f0x8c_f32; }; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            uint8_t f0x94_8; \
            uint8_t f0x95_8; \
            uint8_t _pad_0x96[2]; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
            uint32_t f0xb0_32; \
            union { uint32_t f0xb4_32; float f0xb4_f32; }; \
            uint8_t f0xb8_8; \
            uint8_t f0xb9_8; \
            uint8_t f0xba_8; \
            uint8_t f0xbb_8; \
            uint8_t f0xbc_8; \
            uint8_t f0xbd_8; \
            uint8_t _pad_0xbe[2]; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[4]; \
            uint8_t f0xc8_8; \
            uint8_t _pad_0xc9[7]; \
            uint8_t f0xd0_8; \
            uint8_t f0xd1_8; \
            uint8_t _pad_0xd2[2]; \
            uint8_t f0xd4_8; \
            uint8_t f0xd5_8; \
            uint8_t f0xd6_8; \
            uint8_t _pad_0xd7[1]; \
            uint8_t f0xd8_8; \
            uint8_t f0xd9_8; \
            uint8_t _pad_0xda[6]; \
            union { uint32_t f0xe0_32; float f0xe0_f32; }; \
            union { uint32_t f0xe4_32; float f0xe4_f32; }; \
            uint64_t f0xe8_64;  \
            uint8_t f0xf0_8; \
            uint8_t _pad_0xf1[1]; \
            uint16_t f0xf2_16; \
            uint32_t f0xf4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x70_64;  \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64;  \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            uint8_t _pad1_0x8c[1]; \
            uint64_t f0x8d_64; \
            uint8_t _pad1_0x95[3]; \
            uint64_t f0x98_64;  \
            uint8_t _pad1_0xa0[4]; \
            uint64_t f0xa4_64; \
            uint8_t _pad1_0xac[4]; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint16_t f0xbc_16; \
            uint8_t _pad1_0xbe[2]; \
            uint64_t f0xc0_64;  \
            uint64_t f0xc8_64; \
            uint16_t f0xd0_16; \
            uint8_t _pad1_0xd2[2]; \
            uint32_t f0xd4_32; \
            uint64_t f0xd8_64;  \
            uint64_t f0xe0_64;  \
            uint8_t _pad1_0xe8[4]; \
            uint8_t f0xec_8; \
            uint8_t _pad1_0xed[3]; \
            uint16_t f0xf0_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x70[24]; \
            uint64_t f0x88_64; \
            uint64_t f0x90_64;  \
            uint8_t _pad2_0x98[16]; \
            uint64_t f0xa8_64;  \
            uint8_t _pad2_0xb0[8]; \
            uint64_t f0xb8_64;  \
            uint8_t _pad2_0xc0[16]; \
            uint32_t f0xd0_32; \
            uint8_t _pad2_0xd4[17]; \
            uint64_t f0xe5_64; \
            uint8_t _pad2_0xed[3]; \
            uint32_t f0xf0_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x70[36]; \
            uint16_t f0x94_16; \
            uint8_t _pad3_0x96[37]; \
            uint16_t f0xbb_16; \
            uint8_t _pad3_0xbd[19]; \
            uint64_t f0xd0_64;  \
            uint8_t _pad3_0xd8[24]; \
            uint64_t f0xf0_64;  \
        }; \
    };
struct class_14668b560 { union { struct class_14668b560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668b560 
#ifdef __cplusplus
struct class_14668b560 * ctor_4(void *a2, uint8_t a3, uint16_t a4); void ctor(); void ctor_2(); void ctor_3(); void vf1(); void vf1(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668b560) == 248, "");
#define FD_FIELDS_class_146676580 FD_FIELDS_class_14668b560
struct class_146676580 { union { struct class_146676580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146676580 
#ifdef __cplusplus
int8_t vf2(); struct class_146676580 * ctor(void *a2); struct class_146676580 * vf0(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146676580) == 248, "");
#define FD_FIELDS_class_146678080 FD_FIELDS_class_14668b4c0
struct class_146678080 { union { struct class_146678080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146678080 
#ifdef __cplusplus
int8_t vf2(); struct class_146678080 * ctor_2(void *a2); struct class_146678080 * vf0(uint32_t a2); uint64_t vf5(struct s_14005c400_0 *a2); void ctor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146678080) == 112, "");
#define s_140062e80_0 class_146676580

struct class_146676580;
struct class_146678080;
struct class_14668b4c0;
struct class_14668b560;
struct s_14005bce0_43;

extern const uint8_t g_146678080[];

struct s_140062e10_0 *sub_140062e10(struct s_140062e10_0 *a1, uint32_t a2);
void sub_140062e80(struct class_14668b560 *a1);

#ifdef __cplusplus
}
#endif
