#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464847d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1464847d0_vtbl { FD_SLOTS_class_1464847d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464847d0_vtbl) == 64, "");
#define FD_FIELDS_class_1464847d0 \
    uint64_t f0x8_64;
struct class_1464847d0 { union { struct class_1464847d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464847d0 
#ifdef __cplusplus
struct class_1464847d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464847d0) == 16, "");

struct class_1464847d0;

struct class_1464847d0 *sub_1405736e0(void);

#ifdef __cplusplus
}
#endif
