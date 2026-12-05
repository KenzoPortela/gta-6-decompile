#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461e0250 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1461e0250_vtbl { FD_SLOTS_class_1461e0250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0250_vtbl) == 24, "");
#define FD_SLOTS_class_1461ecde0 FD_SLOTS_class_1461e0250
struct class_1461ecde0_vtbl { FD_SLOTS_class_1461ecde0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecde0_vtbl) == 24, "");
#define FD_FIELDS_class_1461e0250 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint64_t f0x24_64; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64; \
            uint8_t _pad_0x48[8]; \
            uint64_t f0x50_64; \
            uint8_t _pad_0x58[128]; \
            uint64_t f0xd8_64;  \
            uint8_t f0xe0_8; \
            uint8_t f0xe1_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[180]; \
            uint16_t f0xe0_16; \
        }; \
    };
struct class_1461e0250 { union { struct class_1461e0250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461e0250 
#ifdef __cplusplus
struct class_1461e0250 * ctor(); struct class_1461e0250 * deleting_dtor(uint32_t a2); uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0250) == 226, "");
#define FD_FIELDS_class_1461ecde0 FD_FIELDS_class_1461e0250 \
    uint8_t _pad_0xe2[6];
struct class_1461ecde0 { union { struct class_1461ecde0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ecde0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecde0) == 232, "");

struct class_1461e0250;

extern const uint8_t g_1461e0250[];
extern const uint8_t g_1461ecde0[];

void sub_140762ff0(void *a1);

#ifdef __cplusplus
}
#endif
