#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_141c6e770.h"

#define FD_SLOTS_class_146479e30 FD_SLOTS_class_1464856a0
struct class_146479e30_vtbl { FD_SLOTS_class_146479e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479e30_vtbl) == 48, "");
#define FD_FIELDS_class_146479e30 FD_FIELDS_class_1464856a0
struct class_146479e30 { union { struct class_146479e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479e30) == 184, "");

struct class_146479e30;

extern const uint8_t g_146479e30[];

void sub_143608b10(uint64_t a1, struct class_146479e30 *a2);

#ifdef __cplusplus
}
#endif
