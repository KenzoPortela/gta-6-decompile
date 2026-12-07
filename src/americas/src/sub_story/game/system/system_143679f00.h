#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"

#define FD_SLOTS_class_146485810 FD_SLOTS_class_146484c40
struct class_146485810_vtbl { FD_SLOTS_class_146485810 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485810_vtbl) == 152, "");
#define FD_FIELDS_class_146485810 FD_FIELDS_class_146484c40
struct class_146485810 { union { struct class_146485810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485810 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485810) == 336, "");

struct class_146485810;

struct class_146485810 *sub_143679f00(void);

#ifdef __cplusplus
}
#endif
