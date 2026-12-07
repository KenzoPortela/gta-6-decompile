#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"

#define FD_SLOTS_class_146720690 FD_SLOTS_class_14671b070
struct class_146720690_vtbl { FD_SLOTS_class_146720690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720690_vtbl) == 40, "");
#define FD_FIELDS_class_146720690 FD_FIELDS_class_14671b070
struct class_146720690 { union { struct class_146720690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720690) == 56, "");

struct class_146720690;

extern const uint8_t g_146720690[];

struct class_146720690 *sub_144cb0710(void);
void sub_144cb0750(uint64_t a1, struct class_146720690 *a2);

#ifdef __cplusplus
}
#endif
