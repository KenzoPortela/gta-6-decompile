#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4d5c0.h"

#define FD_SLOTS_class_146479fe0 FD_SLOTS_class_146485650
struct class_146479fe0_vtbl { FD_SLOTS_class_146479fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479fe0_vtbl) == 48, "");
#define FD_FIELDS_class_146479fe0 FD_FIELDS_class_146485650
struct class_146479fe0 { union { struct class_146479fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479fe0) == 176, "");

struct class_146479fe0;

extern const uint8_t g_146479fe0[];

void sub_143606730(uint64_t a1, struct class_146479fe0 *a2);

#ifdef __cplusplus
}
#endif
