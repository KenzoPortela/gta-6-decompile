#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e2960 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e2960_vtbl { FD_SLOTS_class_1463e2960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2960_vtbl) == 72, "");
#define FD_FIELDS_class_1463e2960 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint16_t f0xc_16; \
            uint16_t f0xe_16; \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint16_t f0x14_16; \
            uint16_t f0x16_16; \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[30]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[3]; \
            uint16_t f0x3f_16; \
            uint8_t f0x41_8; \
            uint8_t _pad_0x42[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[51]; \
            uint32_t f0x3b_32; \
        }; \
    };
struct class_1463e2960 { union { struct class_1463e2960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2960 
#ifdef __cplusplus
struct class_1463e2960 * ctor(); struct class_1463e29b0 * vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2960) == 72, "");

struct class_1463e2960;

extern const uint8_t g_1463e2960[];


#ifdef __cplusplus
}
#endif
