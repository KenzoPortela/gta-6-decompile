#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141444690_32 s_1400ca9a0_35
#define s_141444690_33 s_140003c30_33
#define s_141444690_35 s_140014c20_0
#define s_141444690_36 s_140014c20_0
#define s_141444690_37 s_140ac4660_32
#define s_141444690_38 s_1405d1f50_32
#define s_141444690_39 s_140014c20_0
#define s_141444690_40 s_140ac4660_32

#define FD_SLOTS_class_14640ab70 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall;
struct class_14640ab70_vtbl { FD_SLOTS_class_14640ab70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640ab70_vtbl) == 96, "");
#define FD_FIELDS_class_14640ab70 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[16]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[1448]; \
            uint32_t f0x5d0_32; \
            uint8_t _pad_0x5d4[4]; \
            uint64_t f0x5d8_64;  \
            uint8_t _pad_0x5e0[88]; \
            uint32_t f0x638_32; \
            uint8_t _pad_0x63c[4]; \
            uint64_t f0x640_64; \
            uint8_t _pad_0x648[8]; \
            uint64_t f0x650_64; \
            uint8_t _pad_0x658[8]; \
            uint32_t f0x660_32; \
            uint8_t _pad_0x664[17]; \
            uint64_t f0x675_64; \
            uint8_t _pad_0x67d[3]; \
            uint64_t f0x680_64; \
            uint8_t _pad_0x688[8]; \
            uint64_t f0x690_64; \
            uint8_t _pad_0x698[8]; \
            uint32_t f0x6a0_32; \
            uint8_t _pad_0x6a4[17]; \
            uint64_t f0x6b5_64; \
            uint8_t _pad_0x6bd[3]; \
            uint64_t f0x6c0_64; \
            uint8_t _pad_0x6c8[8]; \
            uint64_t f0x6d0_64; \
            uint8_t _pad_0x6d8[8]; \
            uint32_t f0x6e0_32; \
            uint8_t _pad_0x6e4[17]; \
            uint64_t f0x6f5_64; \
            uint8_t _pad_0x6fd[3]; \
            uint64_t f0x700_64; \
            uint8_t _pad_0x708[8]; \
            uint64_t f0x710_64; \
            uint8_t _pad_0x718[8]; \
            uint32_t f0x720_32; \
            uint8_t _pad_0x724[17]; \
            uint64_t f0x735_64; \
            uint8_t _pad_0x73d[3]; \
            uint64_t f0x740_64; \
            uint8_t _pad_0x748[8]; \
            uint64_t f0x750_64; \
            uint8_t _pad_0x758[8]; \
            uint32_t f0x760_32; \
            uint8_t _pad_0x764[17]; \
            uint64_t f0x775_64; \
            uint8_t _pad_0x77d[3]; \
            uint64_t f0x780_64; \
            uint8_t _pad_0x788[8]; \
            uint64_t f0x790_64; \
            uint8_t _pad_0x798[8]; \
            uint32_t f0x7a0_32; \
            uint8_t _pad_0x7a4[17]; \
            uint64_t f0x7b5_64; \
            uint8_t _pad_0x7bd[3]; \
            uint64_t f0x7c0_64; \
            uint8_t _pad_0x7c8[8]; \
            uint64_t f0x7d0_64; \
            uint8_t _pad_0x7d8[8]; \
            uint32_t f0x7e0_32; \
            uint8_t _pad_0x7e4[17]; \
            uint64_t f0x7f5_64; \
            uint8_t _pad_0x7fd[3]; \
            uint64_t f0x800_64; \
            uint8_t _pad_0x808[8]; \
            uint64_t f0x810_64; \
            uint8_t _pad_0x818[8]; \
            uint32_t f0x820_32; \
            uint8_t _pad_0x824[17]; \
            uint64_t f0x835_64; \
            uint8_t _pad_0x83d[3]; \
            uint64_t f0x840_64; \
            uint8_t _pad_0x848[8]; \
            uint64_t f0x850_64; \
            uint8_t _pad_0x858[8]; \
            uint32_t f0x860_32; \
            uint8_t _pad_0x864[17]; \
            uint64_t f0x875_64; \
            uint8_t _pad_0x87d[3]; \
            uint64_t f0x880_64; \
            uint8_t _pad_0x888[8]; \
            uint64_t f0x890_64; \
            uint8_t _pad_0x898[8]; \
            uint32_t f0x8a0_32; \
            uint8_t _pad_0x8a4[17]; \
            uint64_t f0x8b5_64; \
            uint8_t _pad_0x8bd[3]; \
            uint64_t f0x8c0_64; \
            uint8_t _pad_0x8c8[8]; \
            uint64_t f0x8d0_64; \
            uint8_t _pad_0x8d8[8]; \
            uint32_t f0x8e0_32; \
            uint8_t _pad_0x8e4[17]; \
            uint64_t f0x8f5_64; \
            uint8_t _pad_0x8fd[3]; \
            uint32_t f0x900_32; \
            uint8_t _pad_0x904[4]; \
            union { uint32_t f0x908_32; float f0x908_f32; }; \
            uint64_t f0x90c_64; \
            uint8_t f0x914_8; \
            uint8_t f0x915_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[5]; \
            uint64_t f0xd_64; \
            uint8_t _pad1_0x15[11]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[2272]; \
            uint64_t f0x908_64; \
            union { uint32_t f0x910_32; float f0x910_f32; }; \
            uint16_t f0x914_16; \
        }; \
    };
struct class_14640ab70 { union { struct class_14640ab70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640ab70 
#ifdef __cplusplus
uint64_t vf9(); void vf5(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640ab70) == 2326, "");
struct s_141444690_34 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141444690_34) == 304, "");
#define s_141444690_0 class_146402420

struct class_14640ab70;
#define s_141444690_0 class_146402420
struct class_146402420;

int8_t sub_141444690(struct s_141444690_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
