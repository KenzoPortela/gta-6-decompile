#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14203eea0.h"

#define FD_SLOTS_class_146485000 FD_SLOTS_class_146484e20
struct class_146485000_vtbl { FD_SLOTS_class_146485000 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485000_vtbl) == 160, "");
#define FD_FIELDS_class_146485000 FD_FIELDS_class_146484e20
struct class_146485000 { union { struct class_146485000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485000 
#ifdef __cplusplus
struct class_146485000 * ctor(); struct class_146485000 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485000) == 336, "");

struct class_146485000;

void sub_1436786e0(uint64_t a1, struct class_146485000 *a2);

#ifdef __cplusplus
}
#endif
