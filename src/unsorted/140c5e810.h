#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146300df0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146300df0_vtbl { FD_SLOTS_class_146300df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146300df0_vtbl) == 24, "");
#define FD_FIELDS_class_146300df0 \
    uint64_t f0x8_64;
struct class_146300df0 { union { struct class_146300df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146300df0 
#ifdef __cplusplus
int32_t vf2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146300df0) == 16, "");

struct class_146300df0;


#ifdef __cplusplus
}
#endif
