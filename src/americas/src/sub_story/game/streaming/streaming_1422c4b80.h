#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619f928 \
    fn_t vf0; \
    fn_t vf1;
struct class_14619f928_vtbl { FD_SLOTS_class_14619f928 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619f928_vtbl) == 16, "");
#define FD_FIELDS_class_14619f928 \
    uint8_t _pad_0x8[400]; \
    uint64_t f0x198_64;
struct class_14619f928 { union { struct class_14619f928_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619f928 
#ifdef __cplusplus
struct class_146310470 * ctor(uint32_t a2); struct class_146310470 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619f928) == 416, "");

struct class_14619f928;
struct class_146310470;


#ifdef __cplusplus
}
#endif
