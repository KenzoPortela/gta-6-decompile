#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b4560 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9;
struct class_1463b4560_vtbl { FD_SLOTS_class_1463b4560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4560_vtbl) == 80, "");
#define FD_FIELDS_class_1463b4560 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[48]; \
            uint64_t f0x3c_64; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[16]; \
            uint64_t f0x74_64; \
            uint64_t f0x7c_64; \
            uint64_t f0x84_64; \
            uint32_t f0x8c_32; \
            uint8_t _pad_0x90[168]; \
            uint64_t f0x138_64;  \
            uint8_t _pad_0x140[8]; \
            uint32_t f0x148_32; \
            uint8_t _pad_0x14c[24]; \
            uint64_t f0x164_64; \
            uint8_t _pad_0x16c[28]; \
            uint64_t f0x188_64; \
            uint64_t f0x190_64;  \
            uint8_t _pad_0x198[16]; \
            uint64_t f0x1a8_64;  \
            uint16_t f0x1b0_16; \
            uint16_t f0x1b2_16; \
            uint8_t _pad_0x1b4[4]; \
            uint64_t f0x1b8_64;  \
            uint16_t f0x1c0_16; \
            uint16_t f0x1c2_16; \
            uint8_t _pad_0x1c4[4]; \
            uint32_t f0x1c8_32; \
            uint8_t _pad_0x1cc[4]; \
            uint64_t f0x1d0_64; \
            uint8_t _pad_0x1d8[8]; \
            uint64_t f0x1e0_64;  \
            uint16_t f0x1e8_16; \
            uint16_t f0x1ea_16; \
            uint8_t _pad_0x1ec[4]; \
            uint64_t f0x1f0_64; \
            uint32_t f0x1f8_32; \
            uint8_t _pad_0x1fc[4]; \
            uint64_t f0x200_64;  \
            uint64_t f0x208_64;  \
            uint32_t f0x210_32; \
            uint8_t _pad_0x214[100]; \
            uint64_t f0x278_64;  \
            uint16_t f0x280_16; \
            uint16_t f0x282_16; \
            uint8_t _pad_0x284[12]; \
            uint64_t f0x290_64; \
            uint32_t f0x298_32; \
            uint8_t _pad_0x29c[4]; \
            uint64_t f0x2a0_64; \
            uint64_t f0x2a8_64; \
            uint32_t f0x2b0_32; \
            uint64_t f0x2b4_64; \
            uint8_t _pad_0x2bc[16]; \
            uint32_t f0x2cc_32; \
            uint64_t f0x2d0_64; \
            uint64_t f0x2d8_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[424]; \
            uint32_t f0x1b0_32; \
            uint8_t _pad1_0x1b4[12]; \
            uint32_t f0x1c0_32; \
            uint8_t _pad1_0x1c4[54]; \
            uint16_t f0x1fa_16; \
            uint8_t _pad1_0x1fc[132]; \
            uint32_t f0x280_32; \
            uint8_t _pad1_0x284[22]; \
            uint16_t f0x29a_16; \
        }; \
    };
struct class_1463b4560 { union { struct class_1463b4560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4560 
#ifdef __cplusplus
int8_t vf9(uint64_t a2, uint8_t a3); struct class_1463b4560 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4560) == 736, "");

struct class_1463b45c0;

extern const uint8_t g_1463b45c0[];


#ifdef __cplusplus
}
#endif
