#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466e5780 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466e5780_vtbl { FD_SLOTS_class_1466e5780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e5780_vtbl) == 40, "");
#define FD_FIELDS_class_1466e5780 \
    uint32_t f0x8_32;
struct class_1466e5780 { union { struct class_1466e5780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e5780 
#ifdef __cplusplus
void vf4(struct class_1466e5780 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e5780) == 12, "");

struct class_1466e5780;

extern const uint8_t g_1466e5780[];

void class_1466e5780__ctor(struct class_1466e5780 *self);

#ifdef __cplusplus
}
#endif
