#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463256a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463256a0_vtbl { FD_SLOTS_class_1463256a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463256a0_vtbl) == 24, "");
#define FD_FIELDS_class_1463256a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[20]; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint8_t _pad_0x28[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1463256a0 { union { struct class_1463256a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463256a0 
#ifdef __cplusplus
struct class_1463256a0 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463256a0) == 48, "");

struct class_1463256a0;

struct class_1463256a0 *sub_142ad6f90(void);

#ifdef __cplusplus
}
#endif
