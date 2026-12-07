#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e2c50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e2c50_vtbl { FD_SLOTS_class_1463e2c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2c50_vtbl) == 72, "");
#define FD_FIELDS_class_1463e2c50 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64; \
            uint8_t _pad_0x40[8]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64; \
            uint64_t f0x68_64; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64; \
            uint16_t f0x80_16; \
            uint8_t f0x82_8; \
            uint8_t _pad_0x83[5]; \
            uint64_t f0x88_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[120]; \
            uint32_t f0x80_32; \
        }; \
    };
struct class_1463e2c50 { union { struct class_1463e2c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2c50 
#ifdef __cplusplus
struct class_1463e2c50 * ctor(); struct class_1463e2c50 * deleting_dtor(uint64_t a2); uint64_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2c50) == 144, "");
#define s_142010860_1 class_1463e2c50

struct class_1463e2c50;
struct class_1463e2ca0;

extern const uint8_t g_1463e2ca0[];


#ifdef __cplusplus
}
#endif
