#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14159d980.h"

#define FD_SLOTS_class_14639c5e0 FD_SLOTS_class_14639b640
struct class_14639c5e0_vtbl { FD_SLOTS_class_14639c5e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639c5e0_vtbl) == 48, "");
#define FD_FIELDS_class_14639c5e0 FD_FIELDS_class_14639b640 \
    uint64_t f0x10_64;
struct class_14639c5e0 { union { struct class_14639c5e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639c5e0 
#ifdef __cplusplus
struct class_14639c5e0 * ctor(struct class_14639c5e0 *a2); struct class_14639c5e0 * ctor_2(); struct class_14639c5e0 * deleting_dtor(uint32_t a2); struct class_14639c5e0 * vf4(); struct class_14639c610 * vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639c5e0) == 24, "");

struct class_14639c5e0;

void sub_142f169a0(uint64_t a1, struct class_14639c5e0 *a2);

#ifdef __cplusplus
}
#endif
