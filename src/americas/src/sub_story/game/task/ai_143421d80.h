#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143421d80_32 s_1400ca9a0_35
#define s_143421d80_33 s_143412710_33
#define s_143421d80_34 s_141444690_34
#define s_143421d80_35 s_14038e820_32
#define s_143421d80_36 s_14164e9c0_35
#define s_143421d80_37 s_14007cb40_32
#define s_143421d80_38 s_14038e820_32
#define s_143421d80_39 s_14007cb40_32
#define s_143421d80_40 s_1405d1f50_32
#define s_143421d80_41 s_14007cb40_32
#define s_143421d80_42 s_140ac4660_32

#define FD_SLOTS_class_14640ac90 \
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
struct class_14640ac90_vtbl { FD_SLOTS_class_14640ac90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640ac90_vtbl) == 96, "");
#define FD_FIELDS_class_14640ac90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[16]; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[96]; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint64_t f0xa0_64; \
            uint8_t _pad_0xa8[8]; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[8]; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[17]; \
            uint64_t f0xd5_64; \
            uint8_t _pad_0xdd[3]; \
            uint64_t f0xe0_64; \
            uint8_t _pad_0xe8[8]; \
            uint64_t f0xf0_64; \
            uint8_t _pad_0xf8[8]; \
            uint32_t f0x100_32; \
            uint8_t _pad_0x104[17]; \
            uint64_t f0x115_64; \
            uint8_t _pad_0x11d[3]; \
            uint32_t f0x120_32; \
            uint8_t _pad_0x124[4]; \
            uint32_t f0x128_32; \
            uint64_t f0x12c_64; \
            uint8_t f0x134_8; \
            uint8_t f0x135_8; \
            uint8_t f0x136_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[5]; \
            uint64_t f0xd_64; \
            uint8_t _pad1_0x15[15]; \
            uint32_t f0x24_32; \
            uint8_t _pad1_0x28[256]; \
            uint64_t f0x128_64; \
            uint32_t f0x130_32; \
            uint16_t f0x134_16; \
        }; \
    };
struct class_14640ac90 { union { struct class_14640ac90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640ac90 
#ifdef __cplusplus
uint64_t vf9(); void vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640ac90) == 311, "");

struct class_14640ac90;


#ifdef __cplusplus
}
#endif
