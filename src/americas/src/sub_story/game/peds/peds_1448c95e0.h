#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146693d00 FD_SLOTS_class_14671b360
struct class_146693d00_vtbl { FD_SLOTS_class_146693d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693d00_vtbl) == 40, "");
#define FD_FIELDS_class_146693d00 FD_FIELDS_class_14671b360
struct class_146693d00 { union { struct class_146693d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693d00) == 59, "");

struct class_146693d00;

extern const uint8_t g_146693d00[];

struct class_146693d00 *sub_1448c95e0(void);

#ifdef __cplusplus
}
#endif
