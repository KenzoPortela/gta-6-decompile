#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146528e40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146528e40_vtbl { FD_SLOTS_class_146528e40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528e40_vtbl) == 40, "");
#define FD_FIELDS_class_146528e40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[87]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64;  \
            uint8_t f0x70_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146528e40 { union { struct class_146528e40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528e40 
#ifdef __cplusplus
struct class_146528e40 * ctor(); struct class_146528e40 * vf0(uint32_t a2); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528e40) == 113, "");
#define s_143b0c9c0_32 class_146628a10

struct class_146528e40;


#ifdef __cplusplus
}
#endif
