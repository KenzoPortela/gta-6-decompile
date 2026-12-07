#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

#define FD_SLOTS_class_146688320 FD_SLOTS_class_146687200
struct class_146688320_vtbl { FD_SLOTS_class_146688320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146688320_vtbl) == 504, "");
#define FD_FIELDS_class_146688320 FD_FIELDS_class_146687200
struct class_146688320 { union { struct class_146688320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146688320 
#ifdef __cplusplus
void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146688320) == 264, "");

struct class_146688320;

extern const uint8_t g_146688320[];

struct class_146688320 *sub_14488a930(uint64_t a1);
struct class_146688320 *sub_14488a9e0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
