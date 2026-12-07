#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323e80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323e80_vtbl { FD_SLOTS_class_146323e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323e80_vtbl) == 48, "");
#define FD_FIELDS_class_146323e80 \
    uint16_t f0x8_16;
struct class_146323e80 { union { struct class_146323e80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323e80 
#ifdef __cplusplus
struct class_146323e80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323e80) == 10, "");

struct class_146323eb0;


#ifdef __cplusplus
}
#endif
