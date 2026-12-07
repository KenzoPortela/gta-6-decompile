#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

#define FD_SLOTS_class_146688760 FD_SLOTS_class_146687200
struct class_146688760_vtbl { FD_SLOTS_class_146688760 } __attribute__((packed));
_Static_assert(sizeof(struct class_146688760_vtbl) == 504, "");
#define FD_FIELDS_class_146688760 FD_FIELDS_class_146687200
struct class_146688760 { union { struct class_146688760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146688760 
#ifdef __cplusplus
void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146688760) == 264, "");

struct class_146688760;

extern const uint8_t g_146688760[];

struct class_146688760 *sub_144880bb0(uint64_t a1);
struct class_146688760 *sub_144880c60(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
