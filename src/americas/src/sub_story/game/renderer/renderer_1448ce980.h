#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"

#define FD_SLOTS_class_146693900 FD_SLOTS_class_14668e980
struct class_146693900_vtbl { FD_SLOTS_class_146693900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693900_vtbl) == 40, "");
#define FD_FIELDS_class_146693900 FD_FIELDS_class_14668e980
struct class_146693900 { union { struct class_146693900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693900) == 64, "");

struct class_146693900;

extern const uint8_t g_146693900[];

struct class_146693900 *sub_1448ce980(void);
void sub_1448ce9c0(uint64_t a1, struct class_146693900 *a2);

#ifdef __cplusplus
}
#endif
