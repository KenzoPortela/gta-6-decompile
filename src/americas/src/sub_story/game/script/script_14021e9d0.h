#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466777f0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1466777f0_vtbl { FD_SLOTS_class_1466777f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466777f0_vtbl) == 16, "");
#define FD_FIELDS_class_1466777f0
struct class_1466777f0 { union { struct class_1466777f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466777f0 
#ifdef __cplusplus
struct class_1466777f0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466777f0) == 8, "");

struct class_1466777f0;


#ifdef __cplusplus
}
#endif
