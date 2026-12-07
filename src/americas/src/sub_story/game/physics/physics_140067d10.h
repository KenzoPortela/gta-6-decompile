#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1401288e0.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#define s_140067d10_35 s_14005feb0_0

#define FD_SLOTS_class_1462ea990 FD_SLOTS_class_1462ea920
struct class_1462ea990_vtbl { FD_SLOTS_class_1462ea990 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea990_vtbl) == 104, "");
#define FD_SLOTS_class_146661740 FD_SLOTS_class_146370ba0
struct class_146661740_vtbl { FD_SLOTS_class_146661740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146661740_vtbl) == 176, "");
#define FD_FIELDS_class_1462ea990 FD_FIELDS_class_1462ea920 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[12]; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[48]; \
            uint8_t f0x10c_8; \
            uint8_t _pad_0x10d[7]; \
            uint32_t f0x114_32; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint8_t f0x120_8; \
            uint8_t f0x121_8; \
            uint8_t f0x122_8; \
            uint8_t _pad_0x123[5]; \
            uint64_t f0x128_64; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[16]; \
            uint32_t f0x144_32; \
            uint8_t _pad_0x148[12]; \
            uint32_t f0x154_32; \
            uint64_t f0x158_64; \
            uint8_t _pad_0x160[8]; \
            uint8_t f0x168_8; \
            uint8_t _pad_0x169[7]; \
            uint32_t f0x170_32; \
            uint8_t _pad_0x174[4]; \
            uint64_t f0x178_64;  \
            uint64_t f0x180_64; \
            uint8_t _pad_0x188[24]; \
            uint32_t f0x1a0_32; \
            uint32_t f0x1a4_32; \
            uint32_t f0x1a8_32; \
            uint32_t f0x1ac_32; \
            uint32_t f0x1b0_32; \
            uint32_t f0x1b4_32; \
            uint32_t f0x1b8_32; \
            uint32_t f0x1bc_32; \
            uint32_t f0x1c0_32; \
            uint32_t f0x1c4_32; \
            uint32_t f0x1c8_32; \
            uint8_t f0x1cc_8; \
            uint8_t f0x1cd_8; \
            uint8_t _pad_0x1ce[2]; \
            union { uint32_t f0x1d0_32; float f0x1d0_f32; }; \
            uint32_t f0x1d4_32; \
            uint32_t f0x1d8_32; \
            uint32_t f0x1dc_32; \
            union { uint32_t f0x1e0_32; float f0x1e0_f32; }; \
            union { uint32_t f0x1e4_32; float f0x1e4_f32; }; \
            union { uint32_t f0x1e8_32; float f0x1e8_f32; }; \
            union { uint32_t f0x1ec_32; float f0x1ec_f32; }; \
            union { uint32_t f0x1f0_32; float f0x1f0_f32; }; \
            union { uint32_t f0x1f4_32; float f0x1f4_f32; }; \
            union { uint32_t f0x1f8_32; float f0x1f8_f32; }; \
            union { uint32_t f0x1fc_32; float f0x1fc_f32; }; \
            union { uint32_t f0x200_32; float f0x200_f32; }; \
            uint8_t f0x204_8; \
            uint8_t _pad_0x205[3]; \
            uint32_t f0x208_32; \
            uint8_t f0x20c_8; \
            uint8_t _pad_0x20d[3]; \
            uint32_t f0x210_32; \
            uint8_t f0x214_8; \
            uint8_t f0x215_8; \
            uint8_t f0x216_8; \
            uint8_t _pad_0x217[1]; \
            uint32_t f0x218_32; \
            uint8_t f0x21c_8; \
            uint8_t f0x21d_8; \
            uint8_t f0x21e_8; \
            uint8_t f0x21f_8; \
            uint8_t f0x220_8; \
            uint8_t f0x221_8; \
            uint8_t f0x222_8; \
            uint8_t f0x223_8; \
            uint8_t f0x224_8; \
            uint8_t f0x225_8; \
            uint8_t f0x226_8; \
            uint8_t f0x227_8; \
            uint8_t f0x228_8; \
            uint8_t f0x229_8; \
            uint8_t f0x22a_8; \
            uint8_t f0x22b_8; \
            uint8_t f0x22c_8; \
            uint8_t f0x22d_8; \
            uint8_t f0x22e_8; \
            uint8_t f0x22f_8; \
            uint8_t f0x230_8; \
            uint8_t f0x231_8; \
            uint8_t f0x232_8; \
            uint8_t f0x233_8; \
            uint8_t f0x234_8; \
            uint8_t f0x235_8; \
            uint8_t f0x236_8; \
            uint8_t f0x237_8; \
            uint8_t f0x238_8; \
            uint8_t f0x239_8; \
            uint8_t f0x23a_8; \
            uint8_t f0x23b_8; \
            uint8_t f0x23c_8; \
            uint8_t f0x23d_8; \
            uint8_t f0x23e_8; \
            uint8_t f0x23f_8; \
            uint8_t f0x240_8; \
            uint8_t f0x241_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc0[94]; \
            uint8_t f0x11e_8; \
            uint8_t f0x11f_8; \
            uint16_t f0x120_16; \
            uint8_t _pad1_0x122[70]; \
            uint64_t f0x168_64; \
            uint8_t _pad1_0x170[68]; \
            uint64_t f0x1b4_64; \
            uint8_t _pad1_0x1bc[16]; \
            uint16_t f0x1cc_16; \
            uint8_t _pad1_0x1ce[2]; \
            uint64_t f0x1d0_64; \
            uint8_t _pad1_0x1d8[12]; \
            uint64_t f0x1e4_64; \
            uint64_t f0x1ec_64; \
            uint8_t _pad1_0x1f4[24]; \
            uint32_t f0x20c_32; \
            uint8_t _pad1_0x210[4]; \
            uint16_t f0x214_16; \
            uint8_t _pad1_0x216[36]; \
            uint64_t f0x23a_64; \
        }; \
    };
struct class_1462ea990 { union { struct class_1462ea990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ea990 
#ifdef __cplusplus
int32_t vf11(struct s_1400016d0_33 *a2, uint8_t a3, uint32_t a4); int8_t vf7(struct s_140639fa0_0 *a2); struct class_1462ea990 * ctor_2(struct s_1400016d0_33 *a2); struct class_1462ea990 * vf0(uint32_t a2); uint64_t vf12(struct s_140639b30_1 *a2, struct s_140639b30_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8); uint64_t vf6(struct s_140639840_1 *a2); uint64_t vf8(struct s_140639a80_1 *a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea990) == 578, "");
#define FD_FIELDS_class_146661740 FD_FIELDS_class_146370ba0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xa8[40]; \
            uint64_t f0xd0_64;  \
            uint32_t f0xd8_32; \
            uint8_t f0xdc_8; \
            uint8_t _pad_0xdd[3]; \
            uint64_t f0xe0_64; \
            uint32_t f0xe8_32; \
            uint32_t f0xec_32; \
            uint8_t _pad_0xf0[16]; \
            uint8_t f0x100_8; \
            uint8_t _pad_0x101[7]; \
            uint64_t f0x108_64;  \
            uint64_t f0x110_64;  \
            uint64_t f0x118_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa8[116]; \
            union { uint32_t f0x11c_32; float f0x11c_f32; }; \
        }; \
    };
struct class_146661740 { union { struct class_146661740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146661740 
#ifdef __cplusplus
int32_t vf10(uint64_t a2); int32_t vf7(); int8_t vf8(); struct class_146661740 * deleting_dtor(uint32_t a2); uint128_t vf3(); uint64_t vf15(); uint64_t vf9(); void * vf5(void *a2); void vf17(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146661740) == 288, "");
struct s_140067d10_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140067d10_1) == 25, "");
struct s_140067d10_2 {
    uint8_t _pad_0x0[34];
    uint8_t f0x22_8;
    uint8_t _pad_0x23[5];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140067d10_2) == 44, "");
struct s_140067d10_32 {
    uint8_t _pad_0x0[68064];
    uint32_t f0x109e0_32;
    uint8_t _pad_0x109e4[12];
    uint64_t f0x109f0_64;
    uint8_t _pad_0x109f8[103800];
    uint8_t f0x29f70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140067d10_32) == 171889, "");
struct s_140067d10_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140067d10_33) == 50, "");
struct s_140067d10_34 {
    uint8_t _pad_0x0[172144];
    uint64_t f0x2a070_64;
    uint8_t _pad_0x2a078[30];
    uint8_t f0x2a096_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140067d10_34) == 172183, "");
#define s_140067d10_3 class_146661740

struct class_1463763a0;
struct s_140067d10_1;
struct s_140067d10_2;
#define s_140067d10_3 class_146661740
struct class_146661740;

int32_t class_1463763a0__vf11(struct class_1463763a0 *self, struct s_140067d10_1 *a2, struct s_140067d10_2 *a3, struct s_140067d10_3 *a4);

#ifdef __cplusplus
}
#endif
