#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463935d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463935d0_vtbl { FD_SLOTS_class_1463935d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463935d0_vtbl) == 48, "");
#define FD_FIELDS_class_1463935d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_1463935d0 { union { struct class_1463935d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463935d0 
#ifdef __cplusplus
__regs_t vf4(); struct class_1463935d0 * ctor(); struct class_1463935d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463935d0) == 48, "");

struct class_1463935d0;


#ifdef __cplusplus
}
#endif
