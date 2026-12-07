#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655cac0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14655cac0_vtbl { FD_SLOTS_class_14655cac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cac0_vtbl) == 16, "");
#define FD_FIELDS_class_14655cac0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[15]; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[18]; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint16_t f0x50_16; \
            uint16_t f0x52_16; \
            uint64_t f0x54_64; \
            uint8_t _pad_0x5c[4]; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            uint8_t _pad_0x64[12]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[32]; \
            uint32_t f0x30_32; \
            uint8_t _pad1_0x34[74]; \
            uint8_t f0x7e_8; \
        }; \
    };
struct class_14655cac0 { union { struct class_14655cac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655cac0 
#ifdef __cplusplus
struct class_14655cac0 * deleting_dtor(uint64_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655cac0) == 128, "");

struct class_14655cac0;


#ifdef __cplusplus
}
#endif
