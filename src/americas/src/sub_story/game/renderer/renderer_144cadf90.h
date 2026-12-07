#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144cadd40.h"

#define FD_SLOTS_class_146720848 FD_SLOTS_class_1467201e8
struct class_146720848_vtbl { FD_SLOTS_class_146720848 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720848_vtbl) == 16, "");
#define FD_FIELDS_class_146720848 FD_FIELDS_class_1467201e8
struct class_146720848 { union { struct class_146720848_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720848 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720848) == 24, "");

struct class_146720848;

extern const uint8_t g_146720848[];

struct class_146720848 *sub_144cadf90(void);
void sub_144cadfd0(uint64_t a1, struct class_146720848 *a2);

#ifdef __cplusplus
}
#endif
