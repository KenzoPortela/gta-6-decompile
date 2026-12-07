#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"

#define FD_SLOTS_class_146694480 FD_SLOTS_class_14668e980
struct class_146694480_vtbl { FD_SLOTS_class_146694480 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694480_vtbl) == 40, "");
#define FD_FIELDS_class_146694480 FD_FIELDS_class_14668e980
struct class_146694480 { union { struct class_146694480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694480 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694480) == 64, "");

struct class_146694480;

extern const uint8_t g_146694480[];

struct class_146694480 *sub_1448bd5a0(void);
void sub_1448bd5e0(uint64_t a1, struct class_146694480 *a2);

#ifdef __cplusplus
}
#endif
