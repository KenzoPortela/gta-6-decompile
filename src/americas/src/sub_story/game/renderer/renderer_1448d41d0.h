#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"

#define FD_SLOTS_class_146693500 FD_SLOTS_class_14668e980
struct class_146693500_vtbl { FD_SLOTS_class_146693500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693500_vtbl) == 40, "");
#define FD_FIELDS_class_146693500 FD_FIELDS_class_14668e980
struct class_146693500 { union { struct class_146693500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693500) == 64, "");

struct class_146693500;

extern const uint8_t g_146693500[];

struct class_146693500 *sub_1448d41d0(void);
void sub_1448d4210(uint64_t a1, struct class_146693500 *a2);

#ifdef __cplusplus
}
#endif
