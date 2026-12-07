#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146693f30 FD_SLOTS_class_14671b360
struct class_146693f30_vtbl { FD_SLOTS_class_146693f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693f30_vtbl) == 40, "");
#define FD_FIELDS_class_146693f30 FD_FIELDS_class_14671b360
struct class_146693f30 { union { struct class_146693f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693f30) == 59, "");

struct class_146693f30;

extern const uint8_t g_146693f30[];

struct class_146693f30 *sub_1448c6670(void);
void sub_1448c66b0(uint64_t a1, struct class_146693f30 *a2);

#ifdef __cplusplus
}
#endif
