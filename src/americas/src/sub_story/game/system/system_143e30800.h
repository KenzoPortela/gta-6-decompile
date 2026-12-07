#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655ba80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14655ba80_vtbl { FD_SLOTS_class_14655ba80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655ba80_vtbl) == 32, "");
#define FD_FIELDS_class_14655ba80 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint16_t f0x50_16; \
            uint16_t f0x52_16; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64;  \
            uint16_t f0x60_16; \
            uint16_t f0x62_16; \
            uint8_t _pad_0x64[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint32_t f0x40_32; \
            uint8_t _pad1_0x44[12]; \
            uint32_t f0x50_32; \
            uint8_t _pad1_0x54[12]; \
            uint32_t f0x60_32; \
        }; \
    };
struct class_14655ba80 { union { struct class_14655ba80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655ba80 
#ifdef __cplusplus
struct class_14655ba80 * ctor(); struct class_14655ba80 * deleting_dtor(uint32_t a2); struct class_14655ba80 * vf3(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655ba80) == 104, "");

struct class_14655ba80;

struct class_14655ba80 *sub_143e30800(void);

#ifdef __cplusplus
}
#endif
