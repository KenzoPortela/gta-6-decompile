#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146510a80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146510a80_vtbl { FD_SLOTS_class_146510a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146510a80_vtbl) == 56, "");
#define FD_FIELDS_class_146510a80 \
    union { uint64_t f0x8_64; struct class_1465109c0 *f0x8_p; };
struct class_146510a80 { union { struct class_146510a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146510a80 
#ifdef __cplusplus
struct class_1465109c0 * vf1(); struct class_146510a80 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146510a80) == 16, "");

struct class_1465109c0;
struct class_146510a80;


#ifdef __cplusplus
}
#endif
