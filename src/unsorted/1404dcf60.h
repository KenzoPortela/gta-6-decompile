#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146303670 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146303670_vtbl { FD_SLOTS_class_146303670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146303670_vtbl) == 40, "");
#define FD_FIELDS_class_146303670 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint8_t _pad_0x3a[6]; \
            union { uint64_t f0x40_64; struct class_1461f0460 *f0x40_p; }; \
            uint8_t f0x48_8; \
            uint8_t f0x49_8; \
            uint8_t _pad_0x4a[6]; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[3]; \
            uint8_t f0x67_8; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint8_t _pad_0x70[4]; \
            uint8_t f0x74_8; \
            uint8_t _pad_0x75[3]; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint8_t _pad_0x80[16]; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint8_t _pad_0x98[12]; \
            uint32_t f0xa4_32; \
            uint64_t f0xa8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[100]; \
            uint64_t f0x6c_64; \
        }; \
    };
struct class_146303670 { union { struct class_146303670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146303670 
#ifdef __cplusplus
int32_t sub_140c79fe0(); int32_t vf1(); int8_t vf4(); struct class_146303670 * ctor(); struct class_146303670 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146303670) == 176, "");
#define s_1404dcf60_0 class_146303670
#define s_1404dcf60_32 class_146393b60

#define s_1404dcf60_0 class_146303670
struct class_146303670;

void sub_1404dcf60(struct s_1404dcf60_0 *a1);

#ifdef __cplusplus
}
#endif
