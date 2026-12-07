#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

#define FD_SLOTS_class_146687400 FD_SLOTS_class_146687200
struct class_146687400_vtbl { FD_SLOTS_class_146687400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146687400_vtbl) == 504, "");
#define FD_FIELDS_class_146687400 FD_FIELDS_class_146687200
struct class_146687400 { union { struct class_146687400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146687400 
#ifdef __cplusplus
struct class_146687400 * deleting_dtor(uint32_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146687400) == 264, "");

struct class_146687400;

extern const uint8_t g_146687400[];

struct class_146687400 *sub_14488c860(uint64_t a1);

#ifdef __cplusplus
}
#endif
