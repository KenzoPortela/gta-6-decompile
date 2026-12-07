#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655ccb0 FD_SLOTS_class_14655c360
struct class_14655ccb0_vtbl { FD_SLOTS_class_14655ccb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655ccb0_vtbl) == 16, "");
#define FD_FIELDS_class_14655ccb0 FD_FIELDS_class_14655c360
struct class_14655ccb0 { union { struct class_14655ccb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655ccb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655ccb0) == 32, "");

struct class_14655ccb0;

extern const uint8_t g_14655ccb0[];

struct class_14655ccb0 *sub_143e528e0(void);
void sub_143e52920(uint64_t a1, struct class_14655ccb0 *a2);

#ifdef __cplusplus
}
#endif
