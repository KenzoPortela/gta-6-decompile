#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466e58b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1466e58b0_vtbl { FD_SLOTS_class_1466e58b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e58b0_vtbl) == 56, "");
#define FD_FIELDS_class_1466e58b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint8_t f0x44_8; \
            uint8_t f0x45_8; \
            uint8_t f0x46_8; \
            uint8_t f0x47_8; \
            uint8_t f0x48_8; \
            uint8_t f0x49_8; \
            uint8_t _pad_0x4a[2]; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[48]; \
            uint64_t f0x38_64; \
            uint8_t _pad1_0x40[4]; \
            uint32_t f0x44_32; \
            uint16_t f0x48_16; \
            uint8_t _pad1_0x4a[2]; \
            uint64_t f0x4c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[61]; \
            uint16_t f0x45_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[62]; \
            uint32_t f0x46_32; \
        }; \
    };
struct class_1466e58b0 { union { struct class_1466e58b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e58b0 
#ifdef __cplusplus
int32_t vf3(); int32_t vf6(); int8_t vf2(); int8_t vf5(); struct class_1466e58b0 * ctor(); struct class_1466e58b0 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e58b0) == 88, "");

struct class_1466e58b0;

extern const uint8_t g_1466e58b0[];


#ifdef __cplusplus
}
#endif
