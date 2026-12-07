#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b44d8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463b44d8_vtbl { FD_SLOTS_class_1463b44d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b44d8_vtbl) == 16, "");
#define FD_FIELDS_class_1463b44d8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[8]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[48]; \
            uint64_t f0x68_64; \
            uint8_t _pad_0x70[4]; \
            uint32_t f0x74_32; \
            uint8_t _pad_0x78[8]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint8_t _pad_0x88[48]; \
            uint64_t f0xb8_64; \
            uint8_t _pad_0xc0[4]; \
            uint32_t f0xc4_32; \
            uint8_t _pad_0xc8[8]; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint64_t f0xe8_64;  \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint64_t f0xf8_64;  \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint32_t f0x128_32; \
            union { uint32_t f0x12c_32; float f0x12c_f32; }; \
            uint64_t f0x130_64; \
            uint32_t f0x138_32; \
            uint8_t _pad_0x13c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[16]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[8]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[72]; \
            uint64_t f0x80_64; \
            uint8_t _pad1_0x88[72]; \
            uint64_t f0xd0_64; \
            uint8_t _pad1_0xd8[64]; \
            uint64_t f0x118_64; \
            uint8_t _pad1_0x120[8]; \
            uint64_t f0x128_64; \
            uint8_t _pad1_0x130[8]; \
            uint64_t f0x138_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[306]; \
            uint8_t f0x13a_8; \
            uint8_t f0x13b_8; \
        }; \
    };
struct class_1463b44d8 { union { struct class_1463b44d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b44d8 
#ifdef __cplusplus
struct class_1463b44d8 * ctor(); struct class_1463b44d8 * deleting_dtor(uint32_t a2); void dtor(); void dtor(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b44d8) == 320, "");

struct class_1463b44d8;

struct class_1463b44d8 *sub_14118e7b0(void);

#ifdef __cplusplus
}
#endif
