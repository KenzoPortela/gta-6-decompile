#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14156e270.h"
#define s_140acffa0_1 s_1400016d0_33
#define s_140acff50_32 s_140001440_32
#define s_140acffa0_32 s_14005c700_43

#define FD_SLOTS_class_1462f70a0 FD_SLOTS_class_14634d250
struct class_1462f70a0_vtbl { FD_SLOTS_class_1462f70a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f70a0_vtbl) == 24, "");
#define FD_FIELDS_class_1462f70a0 FD_FIELDS_class_14634d250 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xb8[8]; \
            uint64_t f0xc0_64;  \
            uint8_t _pad_0xc8[8]; \
            uint64_t f0xd0_64; \
            uint32_t f0xd8_32; \
            uint16_t f0xdc_16; \
            uint16_t f0xde_16; \
            uint32_t f0xe0_32; \
            uint8_t f0xe4_8; \
            uint8_t _pad_0xe5[3]; \
            uint64_t f0xe8_64;  \
            uint8_t _pad_0xf0[8]; \
            uint64_t f0xf8_64; \
            uint32_t f0x100_32; \
            uint16_t f0x104_16; \
            uint16_t f0x106_16; \
            uint32_t f0x108_32; \
            uint8_t f0x10c_8; \
            uint8_t _pad_0x10d[3]; \
            uint64_t f0x110_64;  \
            uint8_t f0x118_8; \
            uint8_t _pad_0x119[3]; \
            uint32_t f0x11c_32; \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
            uint32_t f0x130_32; \
            uint32_t f0x134_32; \
            union { uint32_t f0x138_32; float f0x138_f32; }; \
            union { uint32_t f0x13c_32; float f0x13c_f32; }; \
            uint32_t f0x140_32; \
            uint32_t f0x144_32; \
            uint8_t _pad_0x148[24]; \
            union { uint32_t f0x160_32; float f0x160_f32; }; \
            union { uint32_t f0x164_32; float f0x164_f32; }; \
            uint32_t f0x168_32; \
            uint32_t f0x16c_32; \
            union { uint32_t f0x170_32; float f0x170_f32; }; \
            uint8_t _pad_0x174[28]; \
            uint64_t f0x190_64; \
            uint8_t _pad_0x198[152]; \
            uint32_t f0x230_32; \
            uint64_t f0x234_64; \
            uint8_t f0x23c_8; \
            uint8_t f0x23d_8; \
            uint8_t f0x23e_8; \
            uint8_t f0x23f_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xb8[72]; \
            uint64_t f0x100_64; \
            uint8_t _pad1_0x108[48]; \
            uint64_t f0x138_64; \
            uint64_t f0x140_64; \
            uint8_t _pad1_0x148[28]; \
            uint64_t f0x164_64; \
            uint8_t _pad1_0x16c[204]; \
            union { uint32_t f0x238_32; float f0x238_f32; }; \
            uint32_t f0x23c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0xb8[176]; \
            uint64_t f0x168_64; \
            uint8_t _pad2_0x170[205]; \
            uint16_t f0x23d_16; \
        }; \
    };
struct class_1462f70a0 { union { struct class_1462f70a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f70a0 
#ifdef __cplusplus
struct class_1462f70a0 * ctor(); struct class_1462f70a0 * deleting_dtor(uint32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f70a0) == 576, "");
struct s_140acfe80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[40];
            uint32_t f0x70_32;
            uint64_t f0x74_64;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[12];
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            uint8_t _pad_0x90[24];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[7];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[8];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[16];
            uint32_t f0xd8_32;
            uint16_t f0xdc_16;
            uint16_t f0xde_16;
            uint32_t f0xe0_32;
            uint8_t f0xe4_8;
            uint8_t _pad_0xe5[3];
            uint64_t f0xe8_64;
            uint8_t _pad_0xf0[16];
            uint32_t f0x100_32;
            uint16_t f0x104_16;
            uint16_t f0x106_16;
            uint32_t f0x108_32;
            uint8_t f0x10c_8;
            uint8_t _pad_0x10d[11];
            uint8_t f0x118_8;
            uint8_t _pad_0x119[3];
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint8_t _pad_0x124[4];
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            union { uint32_t f0x138_32; float f0x138_f32; };
            union { uint32_t f0x13c_32; float f0x13c_f32; };
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint8_t _pad_0x148[24];
            union { uint32_t f0x160_32; float f0x160_f32; };
            union { uint32_t f0x164_32; float f0x164_f32; };
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            union { uint32_t f0x170_32; float f0x170_f32; };
            uint8_t _pad_0x174[28];
            uint64_t f0x190_64;
            uint8_t _pad_0x198[152];
            uint32_t f0x230_32;
            uint8_t _pad_0x234[4];
            union { uint32_t f0x238_32; float f0x238_f32; };
            uint8_t f0x23c_8;
            uint8_t f0x23d_8;
            uint8_t f0x23e_8;
            uint8_t f0x23f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[356];
            uint64_t f0x164_64;
            uint8_t _pad1_0x16c[209];
            uint16_t f0x23d_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acfe80_0) == 576, "");
struct s_140acff50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2840];
    union { uint32_t f0xb20_32; float f0xb20_f32; };
    uint8_t _pad_0xb24[20];
    uint32_t f0xb38_32;
    uint8_t _pad_0xb3c[116];
    uint8_t f0xbb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acff50_0) == 2993, "");
struct s_140acffa0_0 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[24];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acffa0_0) == 153, "");
#define s_140acfe80_1 class_1462e6510

struct class_1462f70a0;
#define s_140acfe80_1 class_1462e6510
struct class_1462e6510;
struct s_140acff50_0;
struct s_140acffa0_0;
struct s_1400016d0_33;

int32_t sub_140acfe80(struct class_1462f70a0 *a1, struct s_140acfe80_1 *a2);
int32_t sub_140acff50(struct s_140acff50_0 *a1);
int32_t sub_140acffa0(struct s_140acffa0_0 *a1, struct s_140acffa0_1 *a2);

#ifdef __cplusplus
}
#endif
