#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466414d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1466414d0_vtbl { FD_SLOTS_class_1466414d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466414d0_vtbl) == 16, "");
#define FD_FIELDS_class_1466414d0 \
    uint64_t f0x8_64;
struct class_1466414d0 { union { struct class_1466414d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466414d0 
#ifdef __cplusplus
struct class_1466414d0 * ctor(); struct class_1466414d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466414d0) == 16, "");

struct class_1466414d0;


#ifdef __cplusplus
}
#endif
