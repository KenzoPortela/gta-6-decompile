#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146647b40 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3;
struct class_146647b40_vtbl { FD_SLOTS_class_146647b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647b40_vtbl) == 32, "");
#define FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146647b40 { union { struct class_146647b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647b40 
#ifdef __cplusplus
struct class_146647b40 * ctor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647b40) == 16, "");

struct class_146647b40;


#ifdef __cplusplus
}
#endif
