#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406104c0_32 s_140003340_34
#define s_1406104c0_33 s_140002320_36

#define FD_SLOTS_class_1465ad8c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465ad8c0_vtbl { FD_SLOTS_class_1465ad8c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ad8c0_vtbl) == 24, "");
#define FD_FIELDS_class_1465ad8c0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad_0x10[16]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[44]; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            uint32_t f0x70_32; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            uint64_t f0x7c_64; \
            union { uint32_t f0x84_32; float f0x84_f32; }; \
            uint8_t _pad_0x88[12]; \
            uint64_t f0x94_64; \
            uint32_t f0x9c_32; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            uint8_t f0xa4_8; \
            uint8_t _pad_0xa5[31]; \
            uint32_t f0xc4_32; \
            uint8_t _pad_0xc8[24]; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[80]; \
            uint32_t f0x134_32; \
            uint8_t _pad_0x138[76]; \
            uint32_t f0x184_32; \
            uint8_t _pad_0x188[24]; \
            uint32_t f0x1a0_32; \
            uint8_t _pad_0x1a4[80]; \
            uint32_t f0x1f4_32; \
            uint8_t _pad_0x1f8[76]; \
            uint32_t f0x244_32; \
            uint8_t _pad_0x248[24]; \
            uint32_t f0x260_32; \
            uint8_t _pad_0x264[52]; \
            uint64_t f0x298_64;  \
            uint64_t f0x2a0_64;  \
            uint8_t _pad_0x2a8[12]; \
            uint32_t f0x2b4_32; \
            uint8_t _pad_0x2b8[76]; \
            uint32_t f0x304_32; \
            uint8_t _pad_0x308[24]; \
            uint32_t f0x320_32; \
            uint8_t _pad_0x324[80]; \
            uint32_t f0x374_32; \
            uint8_t _pad_0x378[76]; \
            uint32_t f0x3c4_32; \
            uint8_t _pad_0x3c8[24]; \
            uint32_t f0x3e0_32; \
            uint8_t _pad_0x3e4[80]; \
            uint32_t f0x434_32; \
            uint8_t _pad_0x438[76]; \
            uint32_t f0x484_32; \
            uint8_t _pad_0x488[24]; \
            uint32_t f0x4a0_32; \
            uint8_t _pad_0x4a4[80]; \
            uint32_t f0x4f4_32; \
            uint8_t _pad_0x4f8[76]; \
            uint32_t f0x544_32; \
            uint8_t _pad_0x548[24]; \
            uint32_t f0x560_32; \
            uint8_t _pad_0x564[80]; \
            uint32_t f0x5b4_32; \
            uint8_t _pad_0x5b8[76]; \
            uint32_t f0x604_32; \
            uint8_t _pad_0x608[24]; \
            uint32_t f0x620_32; \
            uint8_t _pad_0x624[80]; \
            uint32_t f0x674_32; \
            uint8_t _pad_0x678[76]; \
            uint32_t f0x6c4_32; \
            uint8_t _pad_0x6c8[24]; \
            uint32_t f0x6e0_32; \
            uint8_t _pad_0x6e4[80]; \
            uint32_t f0x734_32; \
            uint8_t _pad_0x738[76]; \
            uint32_t f0x784_32; \
            uint8_t _pad_0x788[24]; \
            uint32_t f0x7a0_32; \
            uint8_t _pad_0x7a4[80]; \
            uint32_t f0x7f4_32; \
            uint8_t _pad_0x7f8[76]; \
            uint32_t f0x844_32; \
            uint8_t _pad_0x848[24]; \
            uint32_t f0x860_32; \
            uint8_t _pad_0x864[80]; \
            uint32_t f0x8b4_32; \
            uint8_t _pad_0x8b8[76]; \
            uint32_t f0x904_32; \
            uint8_t _pad_0x908[24]; \
            uint32_t f0x920_32; \
            uint8_t _pad_0x924[80]; \
            uint32_t f0x974_32; \
            uint8_t _pad_0x978[76]; \
            uint32_t f0x9c4_32; \
            uint8_t _pad_0x9c8[24]; \
            uint32_t f0x9e0_32; \
            uint8_t _pad_0x9e4[80]; \
            uint32_t f0xa34_32; \
            uint8_t _pad_0xa38[76]; \
            uint32_t f0xa84_32; \
            uint8_t _pad_0xa88[24]; \
            uint32_t f0xaa0_32; \
            uint8_t _pad_0xaa4[80]; \
            uint32_t f0xaf4_32; \
            uint8_t _pad_0xaf8[76]; \
            uint32_t f0xb44_32; \
            uint8_t _pad_0xb48[24]; \
            uint32_t f0xb60_32; \
            uint8_t _pad_0xb64[80]; \
            uint32_t f0xbb4_32; \
            uint8_t _pad_0xbb8[76]; \
            uint32_t f0xc04_32; \
            uint8_t _pad_0xc08[24]; \
            uint32_t f0xc20_32; \
            uint8_t _pad_0xc24[80]; \
            uint32_t f0xc74_32; \
            uint8_t _pad_0xc78[76]; \
            uint32_t f0xcc4_32; \
            uint8_t _pad_0xcc8[24]; \
            uint32_t f0xce0_32; \
            uint8_t _pad_0xce4[80]; \
            uint32_t f0xd34_32; \
            uint8_t _pad_0xd38[76]; \
            uint32_t f0xd84_32; \
            uint8_t _pad_0xd88[24]; \
            uint32_t f0xda0_32; \
            uint8_t _pad_0xda4[80]; \
            uint32_t f0xdf4_32; \
            uint8_t _pad_0xdf8[76]; \
            uint32_t f0xe44_32; \
            uint8_t _pad_0xe48[24]; \
            uint32_t f0xe60_32; \
            uint8_t _pad_0xe64[2]; \
            uint16_t f0xe66_16; \
            uint8_t _pad_0xe68[76]; \
            uint32_t f0xeb4_32; \
            uint8_t _pad_0xeb8[76]; \
            uint32_t f0xf04_32; \
            uint8_t _pad_0xf08[24]; \
            uint32_t f0xf20_32; \
            uint8_t _pad_0xf24[2]; \
            uint16_t f0xf26_16; \
            uint8_t _pad_0xf28[76]; \
            uint32_t f0xf74_32; \
            uint8_t _pad_0xf78[76]; \
            uint32_t f0xfc4_32; \
            uint8_t _pad_0xfc8[4]; \
            uint32_t f0xfcc_32; \
            uint8_t _pad_0xfd0[20]; \
            uint32_t f0xfe4_32; \
            uint8_t _pad_0xfe8[20]; \
            uint32_t f0xffc_32; \
            union { uint32_t f0x1000_32; float f0x1000_f32; }; \
            uint32_t f0x1004_32; \
            uint32_t f0x1008_32; \
            uint8_t _pad_0x100c[2]; \
            uint64_t f0x100e_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[40]; \
            uint64_t f0x50_64; \
            uint8_t _pad1_0x58[76]; \
            uint16_t f0xa4_16; \
            uint8_t _pad1_0xa6[58]; \
            uint64_t f0xe0_64; \
            uint8_t _pad1_0xe8[184]; \
            uint64_t f0x1a0_64; \
            uint8_t _pad1_0x1a8[184]; \
            uint64_t f0x260_64; \
            uint8_t _pad1_0x268[184]; \
            uint64_t f0x320_64; \
            uint8_t _pad1_0x328[184]; \
            uint64_t f0x3e0_64; \
            uint8_t _pad1_0x3e8[184]; \
            uint64_t f0x4a0_64; \
            uint8_t _pad1_0x4a8[184]; \
            uint64_t f0x560_64; \
            uint8_t _pad1_0x568[184]; \
            uint64_t f0x620_64; \
            uint8_t _pad1_0x628[184]; \
            uint64_t f0x6e0_64; \
            uint8_t _pad1_0x6e8[184]; \
            uint64_t f0x7a0_64; \
            uint8_t _pad1_0x7a8[184]; \
            uint64_t f0x860_64; \
            uint8_t _pad1_0x868[184]; \
            uint64_t f0x920_64; \
            uint8_t _pad1_0x928[184]; \
            uint64_t f0x9e0_64; \
            uint8_t _pad1_0x9e8[184]; \
            uint64_t f0xaa0_64; \
            uint8_t _pad1_0xaa8[184]; \
            uint64_t f0xb60_64; \
            uint8_t _pad1_0xb68[184]; \
            uint64_t f0xc20_64; \
            uint8_t _pad1_0xc28[184]; \
            uint64_t f0xce0_64; \
            uint8_t _pad1_0xce8[184]; \
            uint64_t f0xda0_64; \
            uint8_t _pad1_0xda8[184]; \
            uint64_t f0xe60_64; \
            uint8_t _pad1_0xe68[184]; \
            uint64_t f0xf20_64; \
            uint8_t _pad1_0xf28[236]; \
            uint8_t f0x1014_8; \
            uint8_t f0x1015_8; \
        }; \
    };
struct class_1465ad8c0 { union { struct class_1465ad8c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ad8c0 
#ifdef __cplusplus
struct class_1465ad8c0 * ctor(); struct class_1465ad8c0 * deleting_dtor(uint32_t a2); uint64_t vf1(int32_t a2, uint64_t a3, uint8_t a4); uint64_t vf2(struct s_140001440_32 *a2, int32_t a3, uint64_t a4, uint8_t a5); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ad8c0) == 4118, "");
#define s_1406104c0_0 class_1465ad8c0

#define s_1406104c0_0 class_1465ad8c0
struct class_1465ad8c0;

uint64_t sub_1406104c0(struct s_1406104c0_0 *a1, int32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
