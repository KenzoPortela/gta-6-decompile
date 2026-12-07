#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14658db40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14658db40_vtbl { FD_SLOTS_class_14658db40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658db40_vtbl) == 32, "");
#define FD_FIELDS_class_14658db40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            union { uint64_t f0x10_64; struct class_14658db40 *f0x10_p; }; \
            union { uint64_t f0x18_64; struct class_14658db40 *f0x18_p; }; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint64_t f0x34_64; \
        }; \
    };
struct class_14658db40 { union { struct class_14658db40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658db40 
#ifdef __cplusplus
int8_t sub_1457c1280(void *a2, uint64_t a3); int8_t vf3(); struct class_14658db40 * ctor(struct class_146568df0 *a2, void *a3); struct class_14658db40 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658db40) == 88, "");

struct class_14658db60;


#ifdef __cplusplus
}
#endif
