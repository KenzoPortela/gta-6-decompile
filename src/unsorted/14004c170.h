#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14004c170_32 s_140031a00_38
#define s_14004c170_38 s_140031a00_38
#define s_14004c170_39 s_14004c170_16

#define FD_SLOTS_class_1466d0d20 \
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
    fn_t vf12;
struct class_1466d0d20_vtbl { FD_SLOTS_class_1466d0d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d0d20_vtbl) == 104, "");
#define FD_FIELDS_class_1466d0d20 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[76]; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            uint32_t f0x64_32; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            uint32_t f0x70_32; \
            uint8_t f0x74_8; \
            uint8_t f0x75_8; \
            uint8_t _pad_0x76[6]; \
            union { uint32_t f0x7c_32; float f0x7c_f32; }; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            union { uint32_t f0x84_32; float f0x84_f32; }; \
            uint64_t f0x88_64;  \
            uint64_t f0x90_64;  \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64;  \
            uint64_t f0xa8_64;  \
            uint64_t f0xb0_64;  \
            uint8_t _pad_0xb8[8]; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[4]; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[4]; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[4]; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[68]; \
            uint32_t f0x140_32; \
            union { uint32_t f0x144_32; float f0x144_f32; }; \
            uint8_t _pad_0x148[280]; \
            uint64_t f0x260_64; \
            union { uint32_t f0x268_32; float f0x268_f32; }; \
            uint32_t f0x26c_32; \
            uint8_t f0x270_8; \
            uint8_t f0x271_8; \
            uint8_t f0x272_8; \
            uint8_t _pad_0x273[269]; \
            uint32_t f0x380_32; \
            uint8_t f0x384_8; \
            uint8_t _pad_0x385[11]; \
            uint64_t f0x390_64; \
            uint8_t _pad_0x398[16]; \
            uint32_t f0x3a8_32; \
            uint32_t f0x3ac_32; \
            uint32_t f0x3b0_32; \
            uint8_t _pad_0x3b4[36]; \
            uint32_t f0x3d8_32; \
            uint8_t _pad_0x3dc[10428]; \
            uint64_t f0x2c98_64; \
            uint8_t _pad_0x2ca0[512]; \
            uint64_t f0x2ea0_64; \
            uint8_t _pad_0x2ea8[512]; \
            uint64_t f0x30a8_64; \
            uint8_t _pad_0x30b0[88]; \
            uint64_t f0x3108_64; \
            uint8_t _pad_0x3110[10496]; \
            uint64_t f0x5a10_64; \
            uint8_t _pad_0x5a18[512]; \
            uint64_t f0x5c18_64; \
            uint8_t _pad_0x5c20[512]; \
            uint64_t f0x5e20_64; \
            uint8_t _pad_0x5e28[88]; \
            uint32_t f0x5e80_32; \
            uint8_t _pad_0x5e84[28]; \
            uint64_t f0x5ea0_64; \
            uint8_t _pad_0x5ea8[512]; \
            uint32_t f0x60a8_32; \
            uint64_t f0x60ac_64; \
            uint32_t f0x60b4_32; \
            union { uint32_t f0x60b8_32; float f0x60b8_f32; }; \
            uint32_t f0x60bc_32; \
            uint32_t f0x60c0_32; \
            uint8_t _pad_0x60c4[8]; \
            uint64_t f0x60cc_64; \
            union { uint32_t f0x60d4_32; float f0x60d4_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[108]; \
            uint32_t f0x74_32; \
            uint8_t _pad1_0x78[24640]; \
            uint64_t f0x60b8_64; \
        }; \
    };
struct class_1466d0d20 { union { struct class_1466d0d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d0d20 
#ifdef __cplusplus
int32_t vf2(); int8_t vf8(); struct class_1466d0d20 * ctor(struct class_1466d1590 *a2, uint32_t a3); struct class_1466d0d20 * deleting_dtor(uint32_t a2); struct s_140118050_0 * vf12(struct s_140118050_0 *a2, struct s_144adb370_2 *a3); uint128_t vf1(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d0d20) == 24792, "");
struct s_14004c170_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[12];
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[4];
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004c170_0) == 240, "");
struct s_14004c170_3 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[9];
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[1];
    uint8_t f0x3b_8;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[1];
    uint8_t f0x3f_8;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[5];
    uint8_t f0x47_8;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[1];
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t _pad_0x73[9];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[4];
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004c170_3) == 136, "");
struct s_14004c170_16 {
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004c170_16) == 552, "");
struct s_14004c170_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[360];
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[4];
            uint32_t f0x170_32;
            uint32_t f0x174_32;
            uint8_t _pad_0x178[8];
            uint32_t f0x180_32;
            uint8_t _pad_0x184[4];
            uint64_t f0x188_64;
            uint16_t f0x190_16;
            uint8_t _pad_0x192[6];
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[4];
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[4];
            uint32_t f0x1a8_32;
            uint8_t _pad_0x1ac[4];
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[28];
            uint64_t f0x1d0_64;
            uint8_t _pad_0x1d8[280];
            uint64_t f0x2f0_64;
            uint8_t _pad_0x2f8[32];
            uint64_t f0x318_64;
            uint64_t f0x320_64;
            uint64_t f0x328_64;
            uint8_t _pad_0x330[64];
            uint64_t f0x370_64;
            uint16_t f0x378_16;
            uint8_t _pad_0x37a[6];
            uint64_t f0x380_64;
            uint64_t f0x388_64;
            uint64_t f0x390_64;
            uint8_t _pad_0x398[40];
            uint64_t f0x3c0_64;
            uint16_t f0x3c8_16;
            uint8_t _pad_0x3ca[6];
            uint64_t f0x3d0_64;
            uint16_t f0x3d8_16;
            uint8_t _pad_0x3da[50];
            uint32_t f0x40c_32;
            uint8_t f0x410_8;
            uint8_t f0x411_8;
            uint8_t _pad_0x412[1];
            uint8_t f0x413_8;
            uint8_t _pad_0x414[8];
            uint8_t f0x41c_8;
            uint8_t f0x41d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[368];
            uint64_t f0x170_64;
            uint8_t _pad1_0x178[8];
            uint64_t f0x180_64;
            uint8_t _pad1_0x188[16];
            uint64_t f0x198_64;
            uint8_t _pad1_0x1a0[16];
            uint64_t f0x1b0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004c170_33) == 1054, "");
struct s_14004c170_34 {
    uint8_t _pad_0x0[420];
    uint64_t f0x1a4_64;
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[20];
    uint64_t f0x1c4_64;
    uint32_t f0x1cc_32;
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[3];
    uint8_t f0x1d7_8;
    uint8_t f0x1d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004c170_34) == 473, "");
struct s_14004c170_35 {
    uint8_t _pad_0x0[5];
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004c170_35) == 16, "");
struct s_14004c170_36 {
    uint8_t _pad_0x0[169432];
    uint32_t f0x295d8_32;
    uint8_t _pad_0x295dc[8652];
    union { uint32_t f0x2b7a8_32; float f0x2b7a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004c170_36) == 178092, "");
struct s_14004c170_37 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004c170_37) == 192, "");
#define s_14004c170_2 class_1466d0d20

struct s_14004c170_0;
#define s_14004c170_2 class_1466d0d20
struct class_1466d0d20;
struct s_14004c170_3;

void sub_14004c170(struct s_14004c170_0 *a1, void *a2, struct s_14004c170_2 *a3, struct s_14004c170_3 *a4);

#ifdef __cplusplus
}
#endif
