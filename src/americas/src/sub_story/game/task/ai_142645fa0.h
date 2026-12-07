#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"

#define FD_SLOTS_class_14665a390 FD_SLOTS_class_146659760
struct class_14665a390_vtbl { FD_SLOTS_class_14665a390 } __attribute__((packed));
_Static_assert(sizeof(struct class_14665a390_vtbl) == 48, "");
#define FD_FIELDS_class_14665a390 FD_FIELDS_class_146659760
struct class_14665a390 { union { struct class_14665a390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14665a390 } __attribute__((packed));
_Static_assert(sizeof(struct class_14665a390) == 200, "");

struct class_14665a390;

struct class_14665a390 *sub_142645fa0(void);

#ifdef __cplusplus
}
#endif
