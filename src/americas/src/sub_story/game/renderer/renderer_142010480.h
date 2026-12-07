#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142010480_32 s_140001550_32
#define s_142010480_33 s_140003a10_33
#define s_142010480_34 s_140003fc0_33

#define FD_SLOTS_class_1463e3020 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e3020_vtbl { FD_SLOTS_class_1463e3020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3020_vtbl) == 72, "");
#define FD_FIELDS_class_1463e3020 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[23]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[8]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint64_t f0x98_64; \
            uint8_t _pad_0xa0[8]; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[8]; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint64_t f0xc8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[142]; \
            uint64_t f0x9e_64; \
            uint8_t _pad1_0xa6[16]; \
            uint64_t f0xb6_64; \
        }; \
    };
struct class_1463e3020 { union { struct class_1463e3020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3020 
#ifdef __cplusplus
struct class_1463e3020 * ctor(); struct class_1463e3020 * deleting_dtor(uint32_t a2); struct class_1463e30f0 * vf4(); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3020) == 208, "");
#define s_142010480_1 class_1463e3020

struct class_1463e3020;
struct class_1463e30f0;

extern const uint8_t g_1463e30f0[];


#ifdef __cplusplus
}
#endif
