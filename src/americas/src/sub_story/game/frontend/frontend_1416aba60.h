#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465596e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465596e0_vtbl { FD_SLOTS_class_1465596e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465596e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465596e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[20]; \
            uint64_t f0x28_64; \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[2]; \
            uint32_t f0x34_32; \
            uint16_t f0x38_16; \
            uint8_t _pad_0x3a[18]; \
            uint32_t f0x4c_32; \
            uint8_t _pad_0x50[32]; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint64_t f0x80_64;  \
            uint8_t _pad_0x88[64]; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[4]; \
            uint64_t f0xd8_64;  \
            uint16_t f0xe0_16; \
            uint16_t f0xe2_16; \
            uint8_t _pad_0xe4[4]; \
            uint64_t f0xe8_64;  \
            uint16_t f0xf0_16; \
            uint16_t f0xf2_16; \
            uint8_t _pad_0xf4[4]; \
            uint64_t f0xf8_64;  \
            uint16_t f0x100_16; \
            uint16_t f0x102_16; \
            uint8_t _pad_0x104[4]; \
            uint64_t f0x108_64;  \
            uint16_t f0x110_16; \
            uint16_t f0x112_16; \
            uint8_t _pad_0x114[4]; \
            uint32_t f0x118_32; \
            uint8_t _pad_0x11c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[204]; \
            uint32_t f0xe0_32; \
            uint8_t _pad1_0xe4[12]; \
            uint32_t f0xf0_32; \
            uint8_t _pad1_0xf4[12]; \
            uint32_t f0x100_32; \
            uint8_t _pad1_0x104[12]; \
            uint32_t f0x110_32; \
        }; \
    };
struct class_1465596e0 { union { struct class_1465596e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465596e0 
#ifdef __cplusplus
struct class_1465596e0 * ctor(); struct class_1465596e0 * deleting_dtor(uint32_t a2); struct class_1465596e0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465596e0) == 288, "");

struct class_1465596e0;

extern const uint8_t g_1465596e0[];


#ifdef __cplusplus
}
#endif
