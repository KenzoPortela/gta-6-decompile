#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410bf100_32 s_1400016d0_33
#define s_1410bf100_33 s_1400016d0_33
#define s_1410bf100_34 s_1400016d0_33
#define s_1410bf100_0 s_1404f4ef0_43

#define FD_SLOTS_class_1463b6688 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463b6688_vtbl { FD_SLOTS_class_1463b6688 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6688_vtbl) == 16, "");
#define FD_FIELDS_class_1463b6688 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[20]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[20]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[20]; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[20]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[20]; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[20]; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[20]; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[20]; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[20]; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[20]; \
            uint32_t f0x100_32; \
            uint8_t _pad_0x104[4]; \
            uint32_t f0x108_32; \
            uint8_t f0x10c_8; \
            uint8_t _pad_0x10d[3]; \
            uint64_t f0x110_64; \
            uint8_t f0x118_8; \
            uint8_t _pad_0x119[167]; \
            uint32_t f0x1c0_32; \
            uint8_t _pad_0x1c4[4]; \
            uint32_t f0x1c8_32; \
            uint8_t f0x1cc_8; \
            uint8_t _pad_0x1cd[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[260]; \
            uint16_t f0x10c_16; \
        }; \
    };
struct class_1463b6688 { union { struct class_1463b6688_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b6688 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6688) == 464, "");

struct class_1463b0070;

uint64_t sub_1410bf100(struct class_1463b0070 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
