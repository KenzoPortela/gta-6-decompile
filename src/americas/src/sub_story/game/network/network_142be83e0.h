#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633fac0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14633fac0_vtbl { FD_SLOTS_class_14633fac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633fac0_vtbl) == 24, "");
#define FD_FIELDS_class_14633fac0 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_14633fac0 { union { struct class_14633fac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633fac0 
#ifdef __cplusplus
struct class_14633fac0 * deleting_dtor(uint32_t a2); void * vf1(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633fac0) == 40, "");

struct class_14633fac0;

extern const uint8_t g_14633fac0[];

void sub_142be83e0(uint64_t a1, struct class_14633fac0 *a2);

#ifdef __cplusplus
}
#endif
