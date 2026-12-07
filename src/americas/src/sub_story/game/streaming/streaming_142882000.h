#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fb020 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fb020_vtbl { FD_SLOTS_class_1462fb020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb020_vtbl) == 72, "");
#define FD_FIELDS_class_1462fb020 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[20]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[3]; \
            uint32_t f0x24_32; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[2]; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint64_t f0x90_64; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[4]; \
            uint8_t f0xa8_8; \
            uint8_t f0xa9_8; \
            uint8_t _pad_0xaa[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
            uint8_t _pad1_0x30[4]; \
            uint64_t f0x34_64; \
            uint8_t _pad1_0x3c[14]; \
            uint16_t f0x4a_16; \
            uint8_t _pad1_0x4c[14]; \
            uint16_t f0x5a_16; \
            uint8_t _pad1_0x5c[14]; \
            uint16_t f0x6a_16; \
            uint8_t _pad1_0x6c[14]; \
            uint16_t f0x7a_16; \
            uint8_t _pad1_0x7c[14]; \
            uint16_t f0x8a_16; \
            uint8_t _pad1_0x8c[14]; \
            uint16_t f0x9a_16; \
            uint8_t _pad1_0x9c[12]; \
            uint16_t f0xa8_16; \
        }; \
    };
struct class_1462fb020 { union { struct class_1462fb020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fb020 
#ifdef __cplusplus
struct class_1462fb020 * ctor(uint8_t a2, uint8_t a3); struct class_1462fb020 * deleting_dtor(uint32_t a2); void dtor(); void sub_142882480(); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb020) == 176, "");

struct class_1462fb020;

struct class_1462fb020 *sub_142882000(void);

#ifdef __cplusplus
}
#endif
