#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14038b6c0_32 s_140001550_32
#define s_14038b6c0_33 s_14025f410_34
#define s_14038b6c0_34 s_140003a10_33
#define s_14038b6c0_35 s_14000b0e0_35
#define s_14038b6c0_37 s_1400065c0_32
#define s_14038b6c0_38 s_14000b0e0_35
#define s_14038b6c0_39 s_140003a10_33

#define FD_SLOTS_class_146544240 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146544240_vtbl { FD_SLOTS_class_146544240 } __attribute__((packed));
_Static_assert(sizeof(struct class_146544240_vtbl) == 40, "");
#define FD_FIELDS_class_146544240 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[2]; \
            uint8_t f0x13_8; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[8]; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[16]; \
            uint64_t f0x58_64;  \
            uint8_t _pad_0x60[180]; \
            uint16_t f0x114_16; \
            uint8_t _pad_0x116[26]; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[148]; \
            uint64_t f0x1c8_64; \
            uint8_t _pad_0x1d0[1018]; \
            uint8_t f0x5ca_8; \
            uint8_t _pad_0x5cb[5]; \
            uint16_t f0x5d0_16; \
            uint8_t _pad_0x5d2[6]; \
            uint16_t f0x5d8_16; \
            uint8_t _pad_0x5da[270]; \
            uint16_t f0x6e8_16; \
            uint8_t _pad_0x6ea[6]; \
            uint32_t f0x6f0_32; \
            uint8_t _pad_0x6f4[12]; \
            uint64_t f0x700_64;  \
            uint8_t _pad_0x708[36]; \
            uint16_t f0x72c_16; \
            uint8_t _pad_0x72e[26]; \
            uint32_t f0x748_32; \
            uint8_t _pad_0x74c[36]; \
            uint32_t f0x770_32; \
            uint8_t _pad_0x774[4]; \
            uint32_t f0x778_32; \
            uint64_t f0x77c_64; \
            uint8_t _pad_0x784[56]; \
            union { uint32_t f0x7bc_32; float f0x7bc_f32; }; \
            uint8_t _pad_0x7c0[60]; \
            uint16_t f0x7fc_16; \
            uint8_t _pad_0x7fe[26]; \
            uint32_t f0x818_32; \
            uint8_t _pad_0x81c[36]; \
            uint32_t f0x840_32; \
            uint8_t _pad_0x844[4]; \
            uint32_t f0x848_32; \
            uint64_t f0x84c_64; \
            uint8_t _pad_0x854[56]; \
            union { uint32_t f0x88c_32; float f0x88c_f32; }; \
            uint8_t _pad_0x890[27]; \
            uint8_t f0x8ab_8; \
            uint8_t _pad_0x8ac[32]; \
            uint16_t f0x8cc_16; \
            uint8_t _pad_0x8ce[26]; \
            uint32_t f0x8e8_32; \
            uint8_t _pad_0x8ec[36]; \
            uint32_t f0x910_32; \
            uint8_t _pad_0x914[4]; \
            uint32_t f0x918_32; \
            uint64_t f0x91c_64; \
            uint8_t _pad_0x924[56]; \
            union { uint32_t f0x95c_32; float f0x95c_f32; }; \
            uint8_t _pad_0x960[32]; \
            uint32_t f0x980_32; \
            uint8_t _pad_0x984[44]; \
            uint32_t f0x9b0_32; \
            uint8_t _pad_0x9b4[44]; \
            uint64_t f0x9e0_64;  \
            uint8_t _pad_0x9e8[136]; \
            uint32_t f0xa70_32; \
            uint8_t _pad_0xa74[12]; \
            uint64_t f0xa80_64;  \
            uint8_t _pad_0xa88[136]; \
            uint64_t f0xb10_64;  \
            uint8_t _pad_0xb18[216]; \
            uint64_t f0xbf0_64;  \
            uint8_t _pad_0xbf8[149]; \
            uint64_t f0xc8d_64; \
            uint8_t _pad_0xc95[11]; \
            uint32_t f0xca0_32; \
            uint32_t f0xca4_32; \
            uint8_t f0xca8_8; \
            uint8_t _pad_0xca9[3]; \
            uint32_t f0xcac_32; \
            uint32_t f0xcb0_32; \
            uint8_t f0xcb4_8; \
            uint8_t _pad_0xcb5[3]; \
            uint32_t f0xcb8_32; \
            uint32_t f0xcbc_32; \
            uint8_t f0xcc0_8; \
            uint8_t _pad_0xcc1[439]; \
            uint32_t f0xe78_32; \
            uint8_t _pad_0xe7c[12]; \
            uint32_t f0xe88_32; \
            uint8_t _pad_0xe8c[540]; \
            uint32_t f0x10a8_32; \
            uint8_t _pad_0x10ac[20]; \
            uint64_t f0x10c0_64; \
            uint8_t _pad_0x10c8[52]; \
            uint32_t f0x10fc_32; \
            uint8_t _pad_0x1100[348]; \
            uint32_t f0x125c_32; \
            uint8_t f0x1260_8; \
            uint8_t _pad_0x1261[5447]; \
            uint8_t f0x27a8_8; \
            uint8_t _pad_0x27a9[19]; \
            uint32_t f0x27bc_32; \
            uint64_t f0x27c0_64; \
            uint8_t f0x27c8_8; \
            uint8_t _pad_0x27c9[1623]; \
            uint16_t f0x2e20_16; \
            uint8_t _pad_0x2e22[6]; \
            uint16_t f0x2e28_16; \
            uint8_t _pad_0x2e2a[270]; \
            uint16_t f0x2f38_16; \
            uint8_t _pad_0x2f3a[6]; \
            uint32_t f0x2f40_32; \
            uint8_t _pad_0x2f44[36]; \
            uint32_t f0x2f68_32; \
            uint8_t _pad_0x2f6c[76]; \
            uint64_t f0x2fb8_64; \
            uint8_t _pad_0x2fc0[56]; \
            uint64_t f0x2ff8_64; \
            uint32_t f0x3000_32; \
            uint8_t _pad_0x3004[8]; \
            uint32_t f0x300c_32; \
            uint8_t _pad_0x3010[4]; \
            uint64_t f0x3014_64; \
            uint32_t f0x301c_32; \
            uint32_t f0x3020_32; \
            uint8_t f0x3024_8; \
            uint8_t f0x3025_8; \
            uint8_t _pad_0x3026[2]; \
            uint32_t f0x3028_32; \
            uint32_t f0x302c_32; \
            uint32_t f0x3030_32; \
            uint32_t f0x3034_32; \
            uint16_t f0x3038_16; \
            uint8_t _pad_0x303a[6]; \
            uint64_t f0x3040_64;  \
            uint16_t f0x3048_16; \
            uint8_t _pad_0x304a[6]; \
            uint64_t f0x3050_64;  \
            uint64_t f0x3058_64; \
            uint8_t _pad_0x3060[8]; \
            uint16_t f0x3068_16; \
            uint8_t _pad_0x306a[6]; \
            uint64_t f0x3070_64;  \
            uint8_t f0x3078_8; \
            uint8_t _pad_0x3079[7]; \
            uint64_t f0x3080_64;  \
            uint8_t _pad_0x3088[16]; \
            uint64_t f0x3098_64;  \
            uint8_t f0x30a0_8; \
            uint8_t _pad_0x30a1[23]; \
            uint32_t f0x30b8_32; \
            uint8_t _pad_0x30bc[20]; \
            uint8_t f0x30d0_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[1748]; \
            uint32_t f0x6e8_32; \
            uint8_t _pad1_0x6ec[64]; \
            uint32_t f0x72c_32; \
            uint8_t _pad1_0x730[204]; \
            uint32_t f0x7fc_32; \
            uint8_t _pad1_0x800[204]; \
            uint32_t f0x8cc_32; \
            uint8_t _pad1_0x8d0[976]; \
            uint64_t f0xca0_64; \
            uint16_t f0xca8_16; \
            uint8_t _pad1_0xcaa[2]; \
            uint64_t f0xcac_64; \
            uint16_t f0xcb4_16; \
            uint8_t _pad1_0xcb6[2]; \
            uint64_t f0xcb8_64; \
            uint16_t f0xcc0_16; \
            uint8_t _pad1_0xcc2[9055]; \
            uint8_t f0x3021_8; \
            uint8_t _pad1_0x3022[1]; \
            uint8_t f0x3023_8; \
            uint16_t f0x3024_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146544240 { union { struct class_146544240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146544240 
#ifdef __cplusplus
struct class_146544240 * ctor(); struct class_146544240 * vf0(uint32_t a2); struct s_140088aa0_34 * vf4(); uint64_t vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146544240) == 12497, "");
struct s_14038b6c0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint16_t f0x14_16;
            uint8_t _pad_0x16[16];
            uint16_t f0x26_16;
            uint8_t _pad_0x28[3];
            uint8_t f0x2b_8;
            uint8_t f0x2c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b6c0_36) == 45, "");
#define s_14038b6c0_0 class_146544240

#define s_14038b6c0_0 class_146544240
struct class_146544240;

void sub_14038b6c0(struct s_14038b6c0_0 *a1);

#ifdef __cplusplus
}
#endif
