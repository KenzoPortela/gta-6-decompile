#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619f918 \
    fn_t vf0; \
    fn_t vf1;
struct class_14619f918_vtbl { FD_SLOTS_class_14619f918 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619f918_vtbl) == 16, "");
#define FD_FIELDS_class_14619f918 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[400]; \
    uint64_t f0x1a0_64;
struct class_14619f918 { union { struct class_14619f918_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619f918 
#ifdef __cplusplus
struct class_146310470 * ctor(uint32_t a2); struct class_146310470 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619f918) == 424, "");

struct class_14619f918;
struct class_146310470;


#ifdef __cplusplus
}
#endif
