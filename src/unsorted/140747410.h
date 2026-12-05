#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14653d710 \
    fn_t vf0;
struct class_14653d710_vtbl { FD_SLOTS_class_14653d710 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653d710_vtbl) == 8, "");
#define FD_FIELDS_class_14653d710 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint64_t f0x14_64; \
            uint64_t f0x1c_64; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[2]; \
            uint64_t f0x34_64; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[3]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[25]; \
            uint64_t f0x21_64; \
            uint8_t _pad1_0x29[23]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_14653d710 { union { struct class_14653d710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653d710 
#ifdef __cplusplus
struct class_14653d710 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653d710) == 72, "");

struct class_14653d710;

extern const uint8_t g_14653d710[];


#ifdef __cplusplus
}
#endif
