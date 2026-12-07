#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bd8e8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bd8e8_vtbl { FD_SLOTS_class_1461bd8e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd8e8_vtbl) == 16, "");
#define FD_FIELDS_class_1461bd8e8 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_1461bd8e8 { union { struct class_1461bd8e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bd8e8 
#ifdef __cplusplus
struct class_1461a9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd8e8) == 32, "");

struct class_1461a9ca0;
struct class_1461bd8e8;


#ifdef __cplusplus
}
#endif
