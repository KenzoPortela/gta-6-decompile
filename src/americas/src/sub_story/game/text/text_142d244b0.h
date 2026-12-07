#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"

#define FD_SLOTS_class_14636dd20 FD_SLOTS_class_14636d8a0
struct class_14636dd20_vtbl { FD_SLOTS_class_14636dd20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636dd20_vtbl) == 576, "");
#define FD_FIELDS_class_14636dd20 FD_FIELDS_class_14636d8a0
struct class_14636dd20 { union { struct class_14636dd20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636dd20 
#ifdef __cplusplus
struct class_14636dd20 * ctor(struct class_146376040 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636dd20) == 48, "");

struct class_14636dd20;
struct class_146376040;

extern const uint8_t g_14636dd20[];

int8_t class_146376040__vf2(uint64_t a1, uint32_t a2);
void *class_146376040__vf3(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
