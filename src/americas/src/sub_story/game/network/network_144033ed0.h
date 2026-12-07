#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"

#define FD_SLOTS_class_146568470 FD_SLOTS_class_1461ade40
struct class_146568470_vtbl { FD_SLOTS_class_146568470 } __attribute__((packed));
_Static_assert(sizeof(struct class_146568470_vtbl) == 56, "");
#define FD_FIELDS_class_146568470 FD_FIELDS_class_1461ade40
struct class_146568470 { union { struct class_146568470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146568470 
#ifdef __cplusplus
struct class_146568470 * ctor(); struct class_146568470 * deleting_dtor(uint32_t a2); uint64_t vf3(); uint64_t vf4(); uint64_t vf6(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146568470) == 408, "");

struct class_146568470;

void sub_144033ed0(uint64_t a1, struct class_146568470 *a2);

#ifdef __cplusplus
}
#endif
