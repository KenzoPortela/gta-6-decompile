#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_141848a80_32 s_140a79160_32

#define FD_SLOTS_class_1463e5cc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e5cc0_vtbl { FD_SLOTS_class_1463e5cc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5cc0_vtbl) == 72, "");
#define FD_SLOTS_class_1463e5d10 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e5d10_vtbl { FD_SLOTS_class_1463e5d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5d10_vtbl) == 56, "");
#define FD_FIELDS_class_1463e5cc0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[12]; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint64_t f0x34_64; \
            uint32_t f0x3c_32; \
            uint8_t _pad_0x40[16]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[28]; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint64_t f0x90_64; \
            uint8_t _pad_0x98[72]; \
            uint64_t f0xe0_64;  \
            uint8_t _pad_0xe8[2]; \
            uint16_t f0xea_16; \
            uint8_t _pad_0xec[76]; \
            uint32_t f0x138_32; \
            uint8_t _pad_0x13c[32]; \
            uint32_t f0x15c_32; \
            uint8_t _pad_0x160[44]; \
            uint64_t f0x18c_64; \
            uint8_t _pad_0x194[76]; \
            uint32_t f0x1e0_32; \
            uint32_t f0x1e4_32; \
            uint64_t f0x1e8_64; \
            uint32_t f0x1f0_32; \
            uint32_t f0x1f4_32; \
            uint64_t f0x1f8_64; \
            uint8_t _pad_0x200[4]; \
            uint32_t f0x204_32; \
            uint8_t _pad_0x208[8]; \
            uint32_t f0x210_32; \
            uint32_t f0x214_32; \
            uint64_t f0x218_64; \
            uint8_t _pad_0x220[36]; \
            uint64_t f0x244_64; \
            uint8_t _pad_0x24c[248]; \
            uint32_t f0x344_32; \
            uint8_t _pad_0x348[40]; \
            uint32_t f0x370_32; \
            uint32_t f0x374_32; \
            uint64_t f0x378_64; \
            uint64_t f0x380_64; \
            uint32_t f0x388_32; \
            uint8_t _pad_0x38c[32]; \
            uint32_t f0x3ac_32; \
            uint8_t _pad_0x3b0[44]; \
            uint64_t f0x3dc_64; \
            uint32_t f0x3e4_32; \
            uint8_t f0x3e8_8; \
            uint8_t _pad_0x3e9[19]; \
            uint16_t f0x3fc_16; \
            uint8_t _pad_0x3fe[2]; \
            uint8_t f0x400_8; \
            uint8_t _pad_0x401[7]; \
            uint64_t f0x408_64;  \
            uint32_t f0x410_32; \
            uint8_t _pad_0x414[20]; \
            uint32_t f0x428_32; \
            uint8_t _pad_0x42c[4]; \
            uint32_t f0x430_32; \
            uint32_t f0x434_32; \
            uint64_t f0x438_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[90]; \
            uint16_t f0x62_16; \
            uint8_t _pad1_0x64[38]; \
            uint16_t f0x8a_16; \
            uint8_t _pad1_0x8c[902]; \
            uint16_t f0x412_16; \
        }; \
    };
struct class_1463e5cc0 { union { struct class_1463e5cc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5cc0 
#ifdef __cplusplus
struct class_1463e5cc0 * ctor(); struct class_1463e5cc0 * deleting_dtor(uint32_t a2); struct class_1463e5d10 * sub_141848a80(); struct s_142ee2a10_0 * vf6(); uint64_t vf4(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5cc0) == 1088, "");
#define FD_FIELDS_class_1463e5d10 FD_FIELDS_class_1466c7160
struct class_1463e5d10 { union { struct class_1463e5d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5d10 
#ifdef __cplusplus
int8_t vf4(); int8_t vf4(uint64_t x1); struct class_1463e5d10 * ctor(struct class_1463e5cc0 *a2); struct class_1463e5d10 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5d10) == 1640, "");

struct class_1463e5cc0;
struct class_1463e5d10;


#ifdef __cplusplus
}
#endif
