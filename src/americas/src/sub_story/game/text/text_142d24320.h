#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"

#define FD_SLOTS_class_14636df60 FD_SLOTS_class_14636d8a0
struct class_14636df60_vtbl { FD_SLOTS_class_14636df60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636df60_vtbl) == 576, "");
#define FD_FIELDS_class_14636df60 FD_FIELDS_class_14636d8a0
struct class_14636df60 { union { struct class_14636df60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636df60 
#ifdef __cplusplus
struct class_14636df60 * ctor(struct class_146376070 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636df60) == 48, "");

struct class_14636df60;
struct class_146376070;

extern const uint8_t g_14636df60[];

int8_t class_146376070__vf2(uint64_t a1, uint32_t a2);
void *class_146376070__vf3(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
