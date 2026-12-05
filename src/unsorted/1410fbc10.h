#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14674b460 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14674b460_vtbl { FD_SLOTS_class_14674b460 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674b460_vtbl) == 16, "");
#define FD_FIELDS_class_14674b460 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t _pad_0x2d[3]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[66]; \
            uint16_t f0x4a_16; \
            uint8_t _pad1_0x4c[14]; \
            uint16_t f0x5a_16; \
            uint8_t _pad1_0x5c[14]; \
            uint16_t f0x6a_16; \
        }; \
    };
struct class_14674b460 { union { struct class_14674b460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14674b460 
#ifdef __cplusplus
struct class_14674b460 * ctor(); struct class_14674b460 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14674b460) == 112, "");

struct class_14674b460;

extern const uint8_t g_14674b460[];

void sub_1410fbc10(uint64_t a1, struct class_14674b460 *a2);

#ifdef __cplusplus
}
#endif
