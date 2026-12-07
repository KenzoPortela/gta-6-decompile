#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466406a0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_1466406a0_vtbl { FD_SLOTS_class_1466406a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466406a0_vtbl) == 24, "");
#define FD_FIELDS_class_1466406a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
            uint64_t f0x30_64;  \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[48]; \
            uint16_t f0x38_16; \
        }; \
    };
struct class_1466406a0 { union { struct class_1466406a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466406a0 
#ifdef __cplusplus
struct class_1466406a0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466406a0) == 58, "");

struct class_146648b50;

extern const uint8_t g_146648b50[];

struct class_146648b50 *sub_144618e20(void);

#ifdef __cplusplus
}
#endif
