#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466fdea0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466fdea0_vtbl { FD_SLOTS_class_1466fdea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fdea0_vtbl) == 40, "");
#define FD_FIELDS_class_1466fdea0 \
    uint64_t f0x8_64;
struct class_1466fdea0 { union { struct class_1466fdea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fdea0 
#ifdef __cplusplus
struct class_1466fdea0 * deleting_dtor(uint32_t a2); void vf4(struct class_1466fdea0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fdea0) == 16, "");

struct class_1466fdea0;

extern const uint8_t g_1466fdea0[];
extern uint8_t g_14aad4260[];

void class_1466fdea0__ctor(struct class_1466fdea0 *self);
void sub_144c12260(void);

#ifdef __cplusplus
}
#endif
