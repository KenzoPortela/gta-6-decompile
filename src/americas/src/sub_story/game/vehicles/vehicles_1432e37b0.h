#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463df910 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463df910_vtbl { FD_SLOTS_class_1463df910 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463df910_vtbl) == 72, "");
#define FD_FIELDS_class_1463df910 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[2]; \
            uint64_t f0x1c_64; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint16_t f0x3c_16; \
            uint8_t _pad_0x3e[2]; \
            uint64_t f0x40_64; \
            uint8_t _pad_0x48[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[63]; \
            uint64_t f0x47_64; \
        }; \
    };
struct class_1463df910 { union { struct class_1463df910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463df910 
#ifdef __cplusplus
struct class_1463df910 * ctor(); struct class_1463df910 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463df910) == 80, "");

struct class_1463df910;

extern const uint8_t g_1463df910[];

struct class_1463df910 *sub_1432e37b0(void);
void sub_1432e37e0(uint64_t a1, struct class_1463df910 *a2);

#ifdef __cplusplus
}
#endif
