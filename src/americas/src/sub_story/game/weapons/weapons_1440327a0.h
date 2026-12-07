#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_1440327b0.h"

#define FD_SLOTS_class_14658e410 FD_SLOTS_class_146597f20
struct class_14658e410_vtbl { FD_SLOTS_class_14658e410 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658e410_vtbl) == 200, "");
#define FD_FIELDS_class_14658e410 FD_FIELDS_class_146597f20
struct class_14658e410 { union { struct class_14658e410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658e410 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_14658e410 * ctor(); struct class_14658e410 * deleting_dtor(uint32_t a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658e410) == 408, "");

struct class_14658e410;

void sub_1440327a0(uint64_t a1, struct class_14658e410 *a2);

#ifdef __cplusplus
}
#endif
