#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b7800 FD_SLOTS_class_1461a9ca0
struct class_1461b7800_vtbl { FD_SLOTS_class_1461b7800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b7800_vtbl) == 152, "");
#define FD_FIELDS_class_1461b7800 FD_FIELDS_class_1461a9ca0
struct class_1461b7800 { union { struct class_1461b7800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b7800 
#ifdef __cplusplus
struct class_1461b7800 * ctor(); struct class_1461b7800 * deleting_dtor(uint32_t a2); void dtor(); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b7800) == 136, "");

struct class_1461b7800;

void sub_14233a810(uint64_t a1, struct class_1461b7800 *a2);

#ifdef __cplusplus
}
#endif
