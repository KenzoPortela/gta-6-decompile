#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141444ff0_1 s_140196350_32

#define FD_SLOTS_class_14640aac0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14640aac0_vtbl { FD_SLOTS_class_14640aac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640aac0_vtbl) == 32, "");
#define FD_FIELDS_class_14640aac0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad_0x10[16]; \
            uint32_t f0x20_32; \
            uint16_t f0x24_16; \
            uint16_t f0x26_16; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[12]; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[16]; \
            uint32_t f0x50_32; \
            uint16_t f0x54_16; \
            uint16_t f0x56_16; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[12]; \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[16]; \
            uint32_t f0x80_32; \
            uint16_t f0x84_16; \
            uint16_t f0x86_16; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[12]; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint64_t f0xb8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[144]; \
            uint64_t f0x98_64; \
            uint64_t f0xa0_64; \
            uint64_t f0xa8_64; \
            uint8_t _pad1_0xb0[12]; \
            uint32_t f0xbc_32; \
        }; \
    };
struct class_14640aac0 { union { struct class_14640aac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640aac0 
#ifdef __cplusplus
struct class_14640aac0 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140196350_32 *a2); uint64_t vf3(); void vf2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640aac0) == 192, "");

struct class_14640aac0;
struct s_140196350_32;


#ifdef __cplusplus
}
#endif
