#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"

#define FD_SLOTS_class_146369840 FD_SLOTS_class_14651be60
struct class_146369840_vtbl { FD_SLOTS_class_146369840 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369840_vtbl) == 48, "");
#define FD_FIELDS_class_146369840 FD_FIELDS_class_14651be60
struct class_146369840 { union { struct class_146369840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146369840 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369840) == 64, "");

struct class_146369840;

extern const uint8_t g_146369840[];

void sub_142cba1f0(uint64_t a1, struct class_146369840 *a2);

#ifdef __cplusplus
}
#endif
