#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638c8e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14638c8e0_vtbl { FD_SLOTS_class_14638c8e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638c8e0_vtbl) == 24, "");
#define FD_FIELDS_class_14638c8e0
struct class_14638c8e0 { union { struct class_14638c8e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638c8e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638c8e0) == 8, "");

extern uint64_t g_147c80a08;

void sub_142e54da0(void);

#ifdef __cplusplus
}
#endif
