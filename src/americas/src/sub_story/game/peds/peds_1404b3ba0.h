#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466d1700 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10__purecall; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_1466d1700_vtbl { FD_SLOTS_class_1466d1700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1700_vtbl) == 160, "");
#define FD_FIELDS_class_1466d1700 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t f0xa_8; \
            uint8_t f0xb_8; \
            uint8_t f0xc_8; \
            uint8_t f0xd_8; \
            uint8_t f0xe_8; \
            uint8_t _pad_0xf[1]; \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint16_t f0x16_16; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t _pad1_0xa[2]; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            uint8_t _pad2_0xc[4]; \
            uint64_t f0x10_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad3_0x10[3]; \
            uint32_t f0x13_32; \
            uint8_t f0x17_8; \
        }; \
    };
struct class_1466d1700 { union { struct class_1466d1700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d1700 
#ifdef __cplusplus
struct class_1466d1700 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1700) == 24, "");

struct class_1466d1840;

extern const uint8_t g_1466d1840[];

void sub_1404b3ba0(struct class_1466d1840 *a1);
uint64_t sub_1404b3bb0(struct class_1466d1840 *a1);

#ifdef __cplusplus
}
#endif
