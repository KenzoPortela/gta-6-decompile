#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_145a00a60.h"

#define FD_SLOTS_class_146393830 FD_SLOTS_class_1463938a0
struct class_146393830_vtbl { FD_SLOTS_class_146393830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393830_vtbl) == 112, "");
#define FD_FIELDS_class_146393830 FD_FIELDS_class_1463938a0
struct class_146393830 { union { struct class_146393830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393830) == 16, "");

struct class_146393830;
struct class_1463938a0;

extern const uint8_t g_146393830[];
extern const uint8_t g_1463938a0[];

struct class_146393830 *sub_145a88e20(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
