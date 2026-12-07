#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655cd40 FD_SLOTS_class_14655c360
struct class_14655cd40_vtbl { FD_SLOTS_class_14655cd40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cd40_vtbl) == 16, "");
#define FD_FIELDS_class_14655cd40 FD_FIELDS_class_14655c360
struct class_14655cd40 { union { struct class_14655cd40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655cd40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cd40) == 32, "");

struct class_14655cd40;

extern const uint8_t g_14655cd40[];

struct class_14655cd40 *sub_143e52230(void);
void sub_143e52270(uint64_t a1, struct class_14655cd40 *a2);

#ifdef __cplusplus
}
#endif
