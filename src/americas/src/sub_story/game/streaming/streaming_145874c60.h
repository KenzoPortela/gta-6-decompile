#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14224b550.h"

#define FD_SLOTS_class_146319c40 FD_SLOTS_class_14630eb10
struct class_146319c40_vtbl { FD_SLOTS_class_146319c40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146319c40_vtbl) == 40, "");
#define FD_FIELDS_class_146319c40 FD_FIELDS_class_14630eb10
struct class_146319c40 { union { struct class_146319c40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146319c40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146319c40) == 16, "");

extern const uint8_t g_146319c40[];

uint64_t class_146319b90__vf6(uint64_t a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
