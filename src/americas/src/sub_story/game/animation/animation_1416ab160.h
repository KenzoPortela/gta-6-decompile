#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632bb20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632bb20_vtbl { FD_SLOTS_class_14632bb20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632bb20_vtbl) == 48, "");
#define FD_FIELDS_class_14632bb20 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint64_t f0x1c_64; \
            uint8_t f0x24_8; \
            uint16_t f0x25_16; \
            uint8_t _pad_0x27[1]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64;  \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint32_t f0x68_32; \
            uint64_t f0x6c_64; \
            uint8_t f0x74_8; \
            uint16_t f0x75_16; \
            uint8_t _pad_0x77[1]; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[4]; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint64_t f0x90_64; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[4]; \
            uint64_t f0xa8_64;  \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
            uint32_t f0xb8_32; \
            uint64_t f0xbc_64; \
            uint8_t f0xc4_8; \
            uint16_t f0xc5_16; \
            uint8_t _pad_0xc7[1]; \
            uint64_t f0xc8_64; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[4]; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[4]; \
            uint64_t f0xe0_64; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[4]; \
            uint32_t f0xf0_32; \
            uint8_t _pad_0xf4[4]; \
            uint64_t f0xf8_64;  \
            uint32_t f0x100_32; \
            uint8_t _pad_0x104[4]; \
            uint32_t f0x108_32; \
            uint64_t f0x10c_64; \
            uint8_t f0x114_8; \
            uint16_t f0x115_16; \
            uint8_t _pad_0x117[1]; \
            uint64_t f0x118_64; \
            uint32_t f0x120_32; \
            uint8_t _pad_0x124[4]; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[4]; \
            uint64_t f0x130_64; \
            uint32_t f0x138_32; \
            uint8_t _pad_0x13c[4]; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[66]; \
            uint16_t f0x4a_16; \
            uint8_t _pad1_0x4c[78]; \
            uint16_t f0x9a_16; \
            uint8_t _pad1_0x9c[78]; \
            uint16_t f0xea_16; \
            uint8_t _pad1_0xec[78]; \
            uint16_t f0x13a_16; \
        }; \
    };
struct class_14632bb20 { union { struct class_14632bb20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632bb20 
#ifdef __cplusplus
struct class_14632bb20 * ctor(); struct class_14632bb20 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632bb20) == 328, "");

struct class_14632bb20;

extern const uint8_t g_14632bb10[];
extern const uint8_t g_14632bb20[];


#ifdef __cplusplus
}
#endif
