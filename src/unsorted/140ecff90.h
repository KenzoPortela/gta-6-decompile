#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465e5d70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465e5d70_vtbl { FD_SLOTS_class_1465e5d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5d70_vtbl) == 16, "");
#define FD_FIELDS_class_1465e5d70 \
    uint32_t f0x8_32;
struct class_1465e5d70 { union { struct class_1465e5d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5d70 
#ifdef __cplusplus
struct class_1465e5d70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5d70) == 12, "");

struct class_1465e5db0;

extern const uint8_t g_1465e5db0[];


#ifdef __cplusplus
}
#endif
