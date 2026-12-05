#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14667a9f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11__purecall; \
    fn_t vf12;
struct class_14667a9f0_vtbl { FD_SLOTS_class_14667a9f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667a9f0_vtbl) == 104, "");
#define FD_FIELDS_class_14667a9f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[39]; \
            uint64_t f0x2f_64; \
            uint64_t f0x37_64; \
        }; \
    };
struct class_14667a9f0 { union { struct class_14667a9f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667a9f0 
#ifdef __cplusplus
struct class_14667a9f0 * class_1465e3dc0__vf0_off1(uint32_t a2); struct class_14667a9f0 * ctor(uint8_t a2, void *a3); void sub_140993dd0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667a9f0) == 64, "");
#define FD_FIELDS_class_1465e3dc0 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[8]; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64; \
    uint64_t f0x60_64; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[8]; \
    uint32_t f0x74_32;
struct class_1465e3dc0 {
    union {
        struct __attribute__((packed)) { union { struct class_1465e3dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e3dc0 };
        struct __attribute__((packed)) { uint8_t _at_class_14667a9f0_base[1]; struct class_14667a9f0 class_14667a9f0_base; };
    };
#ifdef __cplusplus
struct class_1465e3dc0 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3dc0) == 120, "");

struct class_1465e3dc0;

extern const uint8_t g_1465e3dc0[];


#ifdef __cplusplus
}
#endif
