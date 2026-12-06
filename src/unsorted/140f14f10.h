#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146351d30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5;
struct class_146351d30_vtbl { FD_SLOTS_class_146351d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146351d30_vtbl) == 48, "");
#define FD_FIELDS_class_146351d30 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[4]; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64;  \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[19]; \
            uint64_t f0x84_64; \
            uint8_t _pad_0x8c[12]; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[16]; \
            uint64_t f0xac_64; \
            uint8_t _pad_0xb4[4]; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
            uint64_t f0xc0_64; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
            uint8_t _pad1_0x1c[30]; \
            uint16_t f0x3a_16; \
            uint8_t _pad1_0x3c[142]; \
            uint16_t f0xca_16; \
        }; \
    };
struct class_146351d30 { union { struct class_146351d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146351d30 
#ifdef __cplusplus
struct class_146351d30 * ctor(); struct class_146351d30 * deleting_dtor(uint32_t a2); struct class_146351d30 * vf4(); void dtor(); void sub_140f14fd0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146351d30) == 208, "");

struct class_146351d30;

struct class_146351d30 *sub_140f14f10(void);

#ifdef __cplusplus
}
#endif
