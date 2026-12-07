#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_1401f26e0_32 s_140001550_32
#define s_1401f26e0_33 s_140003a10_33
#define s_1401f26e0_34 s_14000bb80_33
#define s_1401f26e0_35 s_140014c20_0
#define s_1401f27d0_32 s_140007210_32
#define s_1401f27d0_33 s_140007210_32
#define s_1401f27d0_34 s_140007210_32
#define s_1401f27d0_35 s_140007210_32
#define s_1401f2960_32 s_1400b46e0_32
#define s_1401f2960_33 s_140081150_36
#define s_1401f29e0_33 s_14018ce40_0
#define s_1401f29e0_34 s_14000b810_32

#define FD_SLOTS_class_14638dbf0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14638dbf0_vtbl { FD_SLOTS_class_14638dbf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638dbf0_vtbl) == 16, "");
#define FD_SLOTS_class_1465009c0 FD_SLOTS_class_1465004b0
struct class_1465009c0_vtbl { FD_SLOTS_class_1465009c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465009c0_vtbl) == 56, "");
#define FD_FIELDS_class_14638dbf0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[776]; \
    uint32_t f0x320_32; \
    uint8_t _pad_0x324[772]; \
    uint32_t f0x628_32; \
    uint8_t _pad_0x62c[772]; \
    uint32_t f0x930_32; \
    uint8_t _pad_0x934[772]; \
    uint32_t f0xc38_32; \
    uint8_t _pad_0xc3c[772]; \
    uint32_t f0xf40_32; \
    uint8_t _pad_0xf44[772]; \
    uint32_t f0x1248_32; \
    uint8_t _pad_0x124c[772]; \
    uint32_t f0x1550_32; \
    uint8_t _pad_0x1554[772]; \
    uint32_t f0x1858_32; \
    uint8_t _pad_0x185c[4]; \
    uint32_t f0x1860_32; \
    uint8_t _pad_0x1864[4]; \
    uint32_t f0x1868_32; \
    uint8_t _pad_0x186c[4]; \
    uint64_t f0x1870_64; \
    uint64_t f0x1878_64;
struct class_14638dbf0 { union { struct class_14638dbf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638dbf0 
#ifdef __cplusplus
struct class_14638dbf0 * ctor(); struct class_14638dbf0 * deleting_dtor(uint32_t a2); uint64_t vf1(uint64_t a2, uint64_t a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638dbf0) == 6272, "");
#define FD_FIELDS_class_1465009c0 FD_FIELDS_class_1465004b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[16]; \
            uint32_t f0x30_32; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            union { uint32_t f0x7c_32; float f0x7c_f32; }; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            union { uint32_t f0x84_32; float f0x84_f32; }; \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            union { uint32_t f0x8c_32; float f0x8c_f32; }; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
            uint64_t f0xa0_64; \
            union { uint32_t f0xa8_32; float f0xa8_f32; }; \
            uint32_t f0xac_32; \
            uint64_t f0xb0_64; \
            union { uint32_t f0xb8_32; float f0xb8_f32; }; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[32]; \
            union { uint32_t f0xe4_32; float f0xe4_f32; }; \
            union { uint32_t f0xe8_32; float f0xe8_f32; }; \
            union { uint32_t f0xec_32; float f0xec_f32; }; \
            uint8_t _pad_0xf0[4]; \
            uint32_t f0xf4_32; \
            uint32_t f0xf8_32; \
            union { uint32_t f0xfc_32; float f0xfc_f32; }; \
            uint8_t _pad_0x100[100]; \
            union { uint32_t f0x164_32; float f0x164_f32; }; \
            union { uint32_t f0x168_32; float f0x168_f32; }; \
            union { uint32_t f0x16c_32; float f0x16c_f32; }; \
            union { uint32_t f0x170_32; float f0x170_f32; }; \
            union { uint32_t f0x174_32; float f0x174_f32; }; \
            union { uint32_t f0x178_32; float f0x178_f32; }; \
            union { uint32_t f0x17c_32; float f0x17c_f32; }; \
            union { uint32_t f0x180_32; float f0x180_f32; }; \
            uint8_t _pad_0x184[8]; \
            uint32_t f0x18c_32; \
            uint32_t f0x190_32; \
            uint32_t f0x194_32; \
            uint64_t f0x198_64; \
            uint32_t f0x1a0_32; \
            union { uint32_t f0x1a4_32; float f0x1a4_f32; }; \
            uint8_t _pad_0x1a8[4]; \
            uint32_t f0x1ac_32; \
            union { uint32_t f0x1b0_32; float f0x1b0_f32; }; \
            union { uint32_t f0x1b4_32; float f0x1b4_f32; }; \
            uint16_t f0x1b8_16; \
            uint16_t f0x1ba_16; \
            uint8_t _pad_0x1bc[4]; \
            union { uint32_t f0x1c0_32; float f0x1c0_f32; }; \
            uint8_t _pad_0x1c4[16]; \
            uint32_t f0x1d4_32; \
            union { uint32_t f0x1d8_32; float f0x1d8_f32; }; \
            uint8_t f0x1dc_8; \
            uint8_t _pad_0x1dd[15]; \
            uint32_t f0x1ec_32; \
            uint8_t _pad_0x1f0[12]; \
            uint32_t f0x1fc_32; \
            uint8_t _pad_0x200[12]; \
            uint32_t f0x20c_32; \
            uint8_t _pad_0x210[12]; \
            uint32_t f0x21c_32; \
            uint64_t f0x220_64; \
            uint16_t f0x228_16; \
            uint8_t f0x22a_8; \
            uint8_t f0x22b_8; \
            uint8_t f0x22c_8; \
            uint8_t _pad_0x22d[1283]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[20]; \
            uint64_t f0x34_64; \
            uint8_t _pad1_0x3c[56]; \
            uint64_t f0x74_64; \
            uint8_t _pad1_0x7c[4]; \
            uint64_t f0x80_64; \
            uint8_t _pad1_0x88[4]; \
            uint64_t f0x8c_64; \
            uint64_t f0x94_64; \
            uint8_t _pad1_0x9c[28]; \
            uint64_t f0xb8_64; \
            uint8_t _pad1_0xc0[164]; \
            uint64_t f0x164_64; \
            uint64_t f0x16c_64; \
            uint64_t f0x174_64; \
            uint8_t _pad1_0x17c[20]; \
            uint64_t f0x190_64; \
            uint8_t _pad1_0x198[32]; \
            uint32_t f0x1b8_32; \
        }; \
    };
struct class_1465009c0 { union { struct class_1465009c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465009c0 
#ifdef __cplusplus
struct class_1465009c0 * ctor(struct s_140051d40_34 *a2, uint64_t a3); struct class_1465009c0 * deleting_dtor(uint32_t a2); void vf2(struct class_1462e6510 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465009c0) == 1840, "");
struct s_1401f29e0_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f29e0_32) == 96, "");
#define s_1401f2cf0_1 class_1462e6510
#define s_1401f2cf0_0 class_1465009c0

struct class_14638dbf0;
struct class_1465009c0;
#define s_1401f2cf0_1 class_1462e6510
struct class_1462e6510;

extern uint8_t g_147ec88b8[];
extern uint64_t g_147eceb48;
extern uint64_t g_147eceb50;
extern uint8_t g_147eceb58[];
extern uint32_t g_147eceb5c;
extern uint64_t g_147eceb60;
extern uint8_t g_148fc01b0[];
extern uint32_t g_148fc01b4;
extern uint64_t g_14ab776b8;

uint64_t sub_1401f26d0(struct class_1465009c0 *a1, struct s_1401f2cf0_1 *a2);
void sub_1401f26e0(void *a1);
float sub_1401f27d0(uint64_t a1);
void sub_1401f2960(void);
uint64_t sub_1401f2cf0(struct class_1465009c0 *a1, struct s_1401f2cf0_1 *a2);

#ifdef __cplusplus
}
#endif
