#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14640abf0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14640abf0_vtbl { FD_SLOTS_class_14640abf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640abf0_vtbl) == 32, "");
#define FD_FIELDS_class_14640abf0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint8_t _pad_0x30[4]; \
            uint64_t f0x34_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[36]; \
            uint64_t f0x2c_64; \
            uint8_t _pad1_0x34[4]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_14640abf0 { union { struct class_14640abf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640abf0 
#ifdef __cplusplus
struct class_14640abf0 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); uint64_t vf3(); void vf2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640abf0) == 60, "");

struct class_14640abf0;


#ifdef __cplusplus
}
#endif
