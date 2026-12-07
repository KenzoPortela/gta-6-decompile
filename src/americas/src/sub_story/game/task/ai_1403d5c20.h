#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146516410 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6; \
    fn_t vf7__purecall;
struct class_146516410_vtbl { FD_SLOTS_class_146516410 } __attribute__((packed));
_Static_assert(sizeof(struct class_146516410_vtbl) == 64, "");
#define FD_FIELDS_class_146516410
struct class_146516410 { union { struct class_146516410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146516410 
#ifdef __cplusplus
uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146516410) == 8, "");

struct class_146516410;


#ifdef __cplusplus
}
#endif
