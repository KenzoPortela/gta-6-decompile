#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140742450_32 s_1400bd5f0_0
#define s_140742450_33 s_1400535c0_34

#define FD_SLOTS_class_146646640 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146646640_vtbl { FD_SLOTS_class_146646640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646640_vtbl) == 24, "");
#define FD_FIELDS_class_146646640 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint16_t f0x20_16; \
            uint8_t _pad_0x22[6]; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[8]; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[8]; \
            uint64_t f0x48_64;  \
            uint8_t _pad_0x50[8]; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64;  \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64;  \
            uint16_t f0x88_16; \
            uint16_t f0x8a_16; \
            uint8_t _pad_0x8c[4]; \
            uint64_t f0x90_64;  \
            uint16_t f0x98_16; \
            uint16_t f0x9a_16; \
            uint8_t _pad_0x9c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[144]; \
            uint32_t f0x98_32; \
        }; \
    };
struct class_146646640 { union { struct class_146646640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646640 
#ifdef __cplusplus
struct class_1465b8540 * vf2(uint64_t a2); struct class_146646640 * ctor(); struct class_146646640 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646640) == 160, "");
#define s_1407423b0_32 class_146628a10
#define s_140742450_1 class_146646640

struct class_1465b8540;
struct class_146646640;


#ifdef __cplusplus
}
#endif
