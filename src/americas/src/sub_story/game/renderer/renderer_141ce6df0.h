#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c7e0.h"

#define FD_SLOTS_class_146301540 FD_SLOTS_class_146301510
struct class_146301540_vtbl { FD_SLOTS_class_146301540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146301540_vtbl) == 48, "");
#define FD_FIELDS_class_146301540 FD_FIELDS_class_146301510
struct class_146301540 { union { struct class_146301540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146301540 
#ifdef __cplusplus
struct class_146301540 * ctor(); void vf1(uint64_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146301540) == 128, "");

struct class_146301540;

void sub_141ce6df0(struct class_146301540 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
