#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b020.h"

#define FD_SLOTS_class_146199fa0 FD_SLOTS_class_146196a10
struct class_146199fa0_vtbl { FD_SLOTS_class_146199fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146199fa0_vtbl) == 224, "");
#define FD_FIELDS_class_146199fa0 FD_FIELDS_class_146196a10
struct class_146199fa0 { union { struct class_146199fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146199fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146199fa0) == 32, "");

struct class_146199fa0;

extern const uint8_t g_146199fa0[];

void sub_14224de00(uint64_t a1, struct class_146199fa0 *a2);

#ifdef __cplusplus
}
#endif
