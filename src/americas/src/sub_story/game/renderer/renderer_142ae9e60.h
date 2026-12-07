#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632bb10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14632bb10_vtbl { FD_SLOTS_class_14632bb10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632bb10_vtbl) == 16, "");
#define FD_FIELDS_class_14632bb10 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint64_t f0x14_64; \
            uint8_t f0x1c_8; \
            uint16_t f0x1d_16; \
            uint8_t _pad_0x1f[1]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[58]; \
            uint16_t f0x42_16; \
        }; \
    };
struct class_14632bb10 { union { struct class_14632bb10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632bb10 
#ifdef __cplusplus
struct class_14632bb10 * ctor(); struct class_14632bb10 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632bb10) == 80, "");

struct class_14632bb10;

struct class_14632bb10 *sub_142ae9e60(void);

#ifdef __cplusplus
}
#endif
