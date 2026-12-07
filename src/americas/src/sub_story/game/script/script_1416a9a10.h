#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146321ca0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146321ca0_vtbl { FD_SLOTS_class_146321ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146321ca0_vtbl) == 48, "");
#define FD_FIELDS_class_146321ca0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint64_t f0xc_64; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[32]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[4]; \
            uint64_t f0x6c_64; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[95]; \
            uint32_t f0x67_32; \
        }; \
    };
struct class_146321ca0 { union { struct class_146321ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146321ca0 
#ifdef __cplusplus
struct class_146321ca0 * ctor(); struct class_146321ca0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146321ca0) == 136, "");

struct class_146321ca0;

extern const uint8_t g_146321ca0[];
extern const uint8_t g_1465a7d80[];


#ifdef __cplusplus
}
#endif
