#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_142e09fc0.h"

#define FD_SLOTS_class_146386e10 FD_SLOTS_class_146385260
struct class_146386e10_vtbl { FD_SLOTS_class_146386e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146386e10_vtbl) == 64, "");
#define FD_FIELDS_class_146386e10 FD_FIELDS_class_146385260
struct class_146386e10 { union { struct class_146386e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146386e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146386e10) == 64, "");

struct class_146386e10;

extern const uint8_t g_146386e10[];

struct class_146386e10 *sub_142e0ace0(void);
void sub_142e0ad20(uint64_t a1, struct class_146386e10 *a2);

#ifdef __cplusplus
}
#endif
