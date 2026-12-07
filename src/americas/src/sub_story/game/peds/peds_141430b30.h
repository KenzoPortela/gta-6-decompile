#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141430b30_1 s_140007b80_0

#define FD_SLOTS_class_14633ed90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14633ed90_vtbl { FD_SLOTS_class_14633ed90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ed90_vtbl) == 24, "");
#define FD_FIELDS_class_14633ed90 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_14633ed90 { union { struct class_14633ed90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ed90 
#ifdef __cplusplus
struct class_14633ed90 * ctor(); struct class_14633ed90 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140007b80_0 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ed90) == 32, "");

struct class_14633ed90;
struct s_140007b80_0;


#ifdef __cplusplus
}
#endif
