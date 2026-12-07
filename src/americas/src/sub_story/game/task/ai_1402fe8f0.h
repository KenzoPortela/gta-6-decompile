#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#define s_1402fe8f0_32 s_1400016d0_33
#define s_1402fe8f0_35 s_14006a390_32

#define FD_SLOTS_class_1466cd260 FD_SLOTS_class_1466cd890
struct class_1466cd260_vtbl { FD_SLOTS_class_1466cd260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd260_vtbl) == 136, "");
#define FD_FIELDS_class_1466cd260 FD_FIELDS_class_1466cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64; \
            uint8_t _pad_0x40[24]; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            uint8_t _pad_0x5c[28]; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[3]; \
            uint32_t f0x8c_32; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            uint32_t f0x9c_32; \
            uint32_t f0xa0_32; \
            uint8_t f0xa4_8; \
            uint8_t f0xa5_8; \
            uint8_t f0xa6_8; \
            uint8_t f0xa7_8; \
            uint8_t f0xa8_8; \
            uint8_t f0xa9_8; \
            uint8_t f0xaa_8; \
            uint8_t f0xab_8; \
            uint8_t _pad_0xac[4]; \
            uint32_t f0xb0_32; \
            union { uint32_t f0xb4_32; float f0xb4_f32; }; \
            union { uint32_t f0xb8_32; float f0xb8_f32; }; \
            uint16_t f0xbc_16; \
            uint8_t _pad_0xbe[2]; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint8_t _pad_0xd0[16]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[84]; \
            uint64_t f0x80_64; \
            uint8_t _pad1_0x88[4]; \
            uint64_t f0x8c_64; \
            uint8_t _pad1_0x94[16]; \
            uint16_t f0xa4_16; \
            uint8_t _pad1_0xa6[23]; \
            uint8_t f0xbd_8; \
            uint8_t _pad1_0xbe[2]; \
            uint64_t f0xc0_64; \
            uint64_t f0xc8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x2c[120]; \
            uint64_t f0xa4_64; \
        }; \
    };
struct class_1466cd260 { union { struct class_1466cd260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cd260 
#ifdef __cplusplus
int8_t vf3(); struct class_1466cd260 * ctor(struct s_1400016d0_33 *a2); struct class_1466cd260 * deleting_dtor(uint32_t a2); uint64_t vf13(uint64_t a2); uint64_t vf5(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd260) == 224, "");
struct s_1402fe8f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[2];
            uint8_t f0x36_8;
            uint8_t _pad_0x37[1];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[24];
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint8_t _pad_0x5c[36];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint8_t f0x88_8;
            uint8_t _pad_0x89[3];
            uint32_t f0x8c_32;
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint8_t f0xa4_8;
            uint8_t f0xa5_8;
            uint8_t f0xa6_8;
            uint8_t f0xa7_8;
            uint8_t f0xa8_8;
            uint8_t f0xa9_8;
            uint8_t f0xaa_8;
            uint8_t f0xab_8;
            uint8_t _pad_0xac[4];
            uint32_t f0xb0_32;
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            uint8_t _pad_0xbc[1];
            uint8_t f0xbd_8;
            uint8_t _pad_0xbe[2];
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint8_t _pad_0xd0[53];
            uint8_t f0x105_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[140];
            uint64_t f0x8c_64;
            uint8_t _pad1_0x94[16];
            uint16_t f0xa4_16;
            uint8_t _pad1_0xa6[34];
            uint64_t f0xc8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fe8f0_0) == 262, "");
struct s_1402fe8f0_33 {
    uint8_t _pad_0x0[1488];
    uint16_t f0x5d0_16;
    uint8_t _pad_0x5d2[6];
    uint16_t f0x5d8_16;
    uint8_t _pad_0x5da[270];
    uint16_t f0x6e8_16;
    uint8_t _pad_0x6ea[2];
    uint32_t f0x6ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fe8f0_33) == 1776, "");
struct s_1402fe8f0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[14];
            uint8_t f0xe_8;
            uint8_t _pad_0xf[1];
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t _pad_0x16[16];
            uint16_t f0x26_16;
            uint8_t _pad_0x28[4];
            uint8_t f0x2c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fe8f0_34) == 45, "");

struct class_1466cd260;

int8_t sub_1402fe8f0(struct class_1466cd260 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
