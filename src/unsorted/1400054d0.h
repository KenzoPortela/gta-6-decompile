#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671ce10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671ce10_vtbl { FD_SLOTS_class_14671ce10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ce10_vtbl) == 40, "");
#define FD_FIELDS_class_14671ce10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[12]; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64;  \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64;  \
            uint8_t _pad_0x90[8]; \
            uint64_t f0x98_64; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[3]; \
            uint64_t f0xa4_64; \
            uint32_t f0xac_32; \
            uint8_t _pad_0xb0[8]; \
            uint64_t f0xb8_64; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[4]; \
            uint64_t f0xc8_64;  \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint64_t f0xd8_64;  \
            uint8_t _pad_0xe0[16]; \
            uint64_t f0xf0_64; \
            uint8_t f0xf8_8; \
            uint8_t f0xf9_8; \
            uint8_t _pad_0xfa[2]; \
            uint32_t f0xfc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[240]; \
            uint16_t f0xf8_16; \
        }; \
    };
struct class_14671ce10 { union { struct class_14671ce10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ce10 
#ifdef __cplusplus
struct class_14671ce10 * ctor(); struct class_14671ce10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ce10) == 256, "");

struct class_14671ce10;

extern const uint8_t g_14671ce10[];
extern const uint8_t g_14671d6d0[];

void class_14671ce10__dtor(struct class_14671ce10 *self);

#ifdef __cplusplus
}
#endif
