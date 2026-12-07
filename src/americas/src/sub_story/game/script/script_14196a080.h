#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140591110_0 s_14050c330_0

#define FD_SLOTS_class_1461aa4c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461aa4c0_vtbl { FD_SLOTS_class_1461aa4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461aa4c0_vtbl) == 64, "");
#define FD_FIELDS_class_1461aa4c0 \
    uint32_t f0x8_32;
struct class_1461aa4c0 { union { struct class_1461aa4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461aa4c0 
#ifdef __cplusplus
struct class_1461aa4c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461aa4c0) == 12, "");

struct s_14050c330_0;

void sub_14196a080(struct s_140591110_0 *a1);

#ifdef __cplusplus
}
#endif
