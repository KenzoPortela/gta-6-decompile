#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144c768d0.h"

#define FD_SLOTS_class_146719080 FD_SLOTS_class_1467037d0
struct class_146719080_vtbl { FD_SLOTS_class_146719080 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719080_vtbl) == 392, "");
#define FD_FIELDS_class_146719080 FD_FIELDS_class_1467037d0
struct class_146719080 { union { struct class_146719080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719080 
#ifdef __cplusplus
uint64_t vf40(); uint64_t vf42(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719080) == 152, "");

struct class_146719080;

extern const uint8_t g_146719080[];

struct class_146719080 *sub_144c316b0(uint64_t a1);
struct class_146719080 *sub_144c316f0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
