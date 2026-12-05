#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ec940 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465ec940_vtbl { FD_SLOTS_class_1465ec940 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec940_vtbl) == 40, "");
#define FD_FIELDS_class_1465ec940 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[56]; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64; \
            uint16_t f0x78_16; \
            uint8_t _pad_0x7a[6]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64;  \
            uint32_t f0x90_32; \
            uint64_t f0x94_64; \
            uint32_t f0x9c_32; \
            uint8_t _pad_0xa0[16]; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[28]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[112]; \
            uint32_t f0x78_32; \
        }; \
    };
struct class_1465ec940 { union { struct class_1465ec940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ec940 
#ifdef __cplusplus
struct class_1465ec940 * ctor(); struct class_1465ec940 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec940) == 208, "");

struct class_1465ec970;

extern const uint8_t g_1465ec970[];


#ifdef __cplusplus
}
#endif
