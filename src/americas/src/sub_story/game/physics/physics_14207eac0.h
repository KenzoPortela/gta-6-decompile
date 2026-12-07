#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_143ba08b0.h"

#define FD_SLOTS_class_146531820 FD_SLOTS_class_1465317f0
struct class_146531820_vtbl { FD_SLOTS_class_146531820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146531820_vtbl) == 48, "");
#define FD_FIELDS_class_146531820 FD_FIELDS_class_1465317f0
struct class_146531820 { union { struct class_146531820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146531820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146531820) == 160, "");

struct class_146531820;

extern const uint8_t g_146531820[];

struct class_146531820 *sub_14207eac0(void);

#ifdef __cplusplus
}
#endif
