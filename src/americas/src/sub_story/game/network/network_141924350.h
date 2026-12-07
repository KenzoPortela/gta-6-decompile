#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647aa40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647aa40_vtbl { FD_SLOTS_class_14647aa40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647aa40_vtbl) == 24, "");
#define FD_FIELDS_class_14647aa40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint64_t f0x14_64; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t f0x1e_8; \
            uint8_t _pad_0x1f[1]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[20]; \
            uint32_t f0x1c_32; \
        }; \
    };
struct class_14647aa40 { union { struct class_14647aa40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647aa40 
#ifdef __cplusplus
struct class_14647aa40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647aa40) == 48, "");

struct class_14647aa40;

struct class_14647aa40 *sub_141924350(void);

#ifdef __cplusplus
}
#endif
