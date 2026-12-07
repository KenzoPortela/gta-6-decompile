#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

#define FD_SLOTS_class_1465007f0 FD_SLOTS_class_1465004b0
struct class_1465007f0_vtbl { FD_SLOTS_class_1465007f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465007f0_vtbl) == 56, "");
#define FD_FIELDS_class_1465007f0 FD_FIELDS_class_1465004b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint8_t _pad_0x2c[12]; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint8_t _pad_0x3c[4]; \
            uint16_t f0x40_16; \
            uint8_t _pad_0x42[14]; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            uint8_t f0x74_8; \
            uint8_t f0x75_8; \
            uint8_t f0x76_8; \
            uint8_t _pad_0x77[1]; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            union { uint32_t f0x7c_32; float f0x7c_f32; }; \
            uint32_t f0x80_32; \
            uint8_t f0x84_8; \
            uint8_t _pad_0x85[3]; \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            union { uint32_t f0x8c_32; float f0x8c_f32; }; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint8_t _pad_0x98[8]; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[8]; \
            uint32_t f0xac_32; \
            uint8_t _pad_0xb0[32]; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[68]; \
            uint32_t f0x120_32; \
            union { uint32_t f0x124_32; float f0x124_f32; }; \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
            uint64_t f0x130_64; \
            uint32_t f0x138_32; \
            uint8_t _pad_0x13c[4]; \
            uint64_t f0x140_64; \
            uint32_t f0x148_32; \
            uint8_t _pad_0x14c[20]; \
            uint32_t f0x160_32; \
            uint32_t f0x164_32; \
            uint64_t f0x168_64;  \
            union { uint32_t f0x170_32; float f0x170_f32; }; \
            uint32_t f0x174_32; \
            uint64_t f0x178_64;  \
            uint8_t _pad_0x180[4]; \
            uint64_t f0x184_64; \
            uint32_t f0x18c_32; \
            uint64_t f0x190_64; \
            uint8_t _pad_0x198[8]; \
            uint64_t f0x1a0_64; \
            uint32_t f0x1a8_32; \
            union { uint32_t f0x1ac_32; float f0x1ac_f32; }; \
            uint32_t f0x1b0_32; \
            uint32_t f0x1b4_32; \
            uint32_t f0x1b8_32; \
            uint8_t f0x1bc_8; \
            uint8_t _pad_0x1bd[11]; \
            uint64_t f0x1c8_64; \
            uint32_t f0x1d0_32; \
            uint32_t f0x1d4_32; \
            uint32_t f0x1d8_32; \
            uint32_t f0x1dc_32; \
            uint32_t f0x1e0_32; \
            uint32_t f0x1e4_32; \
            uint64_t f0x1e8_64; \
            uint32_t f0x1f0_32; \
            uint32_t f0x1f4_32; \
            uint64_t f0x1f8_64; \
            uint32_t f0x200_32; \
            uint32_t f0x204_32; \
            uint32_t f0x208_32; \
            uint32_t f0x20c_32; \
            uint32_t f0x210_32; \
            uint32_t f0x214_32; \
            uint32_t f0x218_32; \
            uint8_t _pad_0x21c[4]; \
            uint64_t f0x220_64; \
            uint8_t f0x228_8; \
            uint8_t f0x229_8; \
            uint8_t f0x22a_8; \
            uint8_t _pad_0x22b[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[428]; \
            uint64_t f0x1cc_64; \
            uint8_t _pad1_0x1d4[52]; \
            uint64_t f0x208_64; \
            uint8_t _pad1_0x210[4]; \
            uint64_t f0x214_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x20[501]; \
            uint8_t f0x215_8; \
            uint8_t f0x216_8; \
            uint8_t f0x217_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x20[502]; \
            uint16_t f0x216_16; \
        }; \
    };
struct class_1465007f0 { union { struct class_1465007f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465007f0 
#ifdef __cplusplus
int8_t vf2(struct s_1400016d0_33 *a2); struct class_1465007f0 * ctor(struct s_1400016d0_33 *a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8); struct class_1465007f0 * deleting_dtor(uint32_t a2); void * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465007f0) == 560, "");
#define s_140447980_0 class_1463035f0

#define s_140447980_0 class_1463035f0
struct class_1463035f0;

int8_t sub_140447980(struct s_140447980_0 *a1);

#ifdef __cplusplus
}
#endif
