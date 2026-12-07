#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463cf700 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall;
struct class_1463cf700_vtbl { FD_SLOTS_class_1463cf700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf700_vtbl) == 32, "");
#define FD_SLOTS_class_1461f5d70 FD_SLOTS_class_1463cf700
struct class_1461f5d70_vtbl { FD_SLOTS_class_1461f5d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f5d70_vtbl) == 32, "");
#define FD_FIELDS_class_1463cf700 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;
struct class_1463cf700 { union { struct class_1463cf700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf700 
#ifdef __cplusplus
struct class_1463cf700 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf700) == 24, "");
#define FD_FIELDS_class_1461f5d70 FD_FIELDS_class_1463cf700 \
    uint64_t f0x18_64;
struct class_1461f5d70 { union { struct class_1461f5d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f5d70 
#ifdef __cplusplus
struct class_1461f5d70 * ctor(); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f5d70) == 32, "");

struct class_1461f5d70;

extern const uint8_t g_1461f5d70[];

struct class_1461f5d70 *sub_141931580(void);

#ifdef __cplusplus
}
#endif
