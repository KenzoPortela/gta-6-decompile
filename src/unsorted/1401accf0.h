#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563490 \
    fn_t vf0_deleting_dtor;
struct class_146563490_vtbl { FD_SLOTS_class_146563490 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563490_vtbl) == 8, "");
#define FD_FIELDS_class_146563490 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            union { uint64_t f0x38_64; struct class_14651f8c0 *f0x38_p; }; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[3]; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            uint32_t f0x64_32; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            uint8_t f0x8c_8; \
            uint8_t _pad_0x8d[3]; \
            uint64_t f0x90_64;  \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[7]; \
            uint64_t f0xa0_64;  \
            uint16_t f0xa8_16; \
            uint16_t f0xaa_16; \
            uint8_t _pad_0xac[4]; \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[7]; \
            uint64_t f0xb8_64;  \
            uint16_t f0xc0_16; \
            uint16_t f0xc2_16; \
            uint8_t _pad_0xc4[4]; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint64_t f0xd0_64;  \
            uint8_t f0xd8_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[72]; \
            uint32_t f0x50_32; \
            uint8_t _pad1_0x54[20]; \
            uint64_t f0x68_64; \
            uint64_t f0x70_64; \
            uint8_t _pad1_0x78[4]; \
            union { uint32_t f0x7c_32; float f0x7c_f32; }; \
            uint8_t _pad1_0x80[4]; \
            uint64_t f0x84_64; \
            uint8_t _pad1_0x8c[28]; \
            uint32_t f0xa8_32; \
            uint8_t _pad1_0xac[20]; \
            uint32_t f0xc0_32; \
        }; \
    };
struct class_146563490 { union { struct class_146563490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563490 
#ifdef __cplusplus
struct class_146563490 * ctor(uint64_t a2, struct class_14651f8c0 *a3); struct class_146563490 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563490) == 217, "");
#define s_1401accf0_0 class_146563490

#define s_1401accf0_0 class_146563490
struct class_146563490;

void sub_1401accf0(struct s_1401accf0_0 *a1, uint32_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
