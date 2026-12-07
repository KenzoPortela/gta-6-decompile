#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463279a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463279a0_vtbl { FD_SLOTS_class_1463279a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463279a0_vtbl) == 24, "");
#define FD_FIELDS_class_1463279a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint16_t f0x38_16; \
            uint8_t f0x3a_8; \
            uint8_t _pad_0x3b[1]; \
            uint64_t f0x3c_64; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint32_t f0x58_32; \
            uint8_t f0x5c_8; \
            uint8_t _pad_0x5d[3]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
            uint8_t _pad1_0x14[14]; \
            uint16_t f0x22_16; \
            uint8_t _pad1_0x24[14]; \
            uint16_t f0x32_16; \
            uint8_t _pad1_0x34[30]; \
            uint16_t f0x52_16; \
        }; \
    };
struct class_1463279a0 { union { struct class_1463279a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463279a0 
#ifdef __cplusplus
struct class_1463279a0 * ctor(); struct class_1463279a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463279a0) == 104, "");

struct class_1463279a0;

void sub_142ac43b0(uint64_t a1, struct class_1463279a0 *a2);

#ifdef __cplusplus
}
#endif
