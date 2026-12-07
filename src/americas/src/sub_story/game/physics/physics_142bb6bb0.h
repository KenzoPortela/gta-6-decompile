#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461981b8 \
    fn_t vf0;
struct class_1461981b8_vtbl { FD_SLOTS_class_1461981b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461981b8_vtbl) == 8, "");
#define FD_FIELDS_class_1461981b8
struct class_1461981b8 { union { struct class_1461981b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461981b8 
#ifdef __cplusplus
struct class_1461981b8 * ctor(); struct class_1461981b8 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461981b8) == 8, "");

extern uint64_t g_1480078f8;

void sub_142bb6bb0(void);

#ifdef __cplusplus
}
#endif
