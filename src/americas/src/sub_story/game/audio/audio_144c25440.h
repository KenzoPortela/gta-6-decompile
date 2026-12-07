#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_141237fc0.h"

#define FD_SLOTS_class_14670b7e0 FD_SLOTS_class_14670bb00
struct class_14670b7e0_vtbl { FD_SLOTS_class_14670b7e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670b7e0_vtbl) == 392, "");
#define FD_FIELDS_class_14670b7e0 FD_FIELDS_class_14670bb00
struct class_14670b7e0 { union { struct class_14670b7e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670b7e0 
#ifdef __cplusplus
struct class_14670b7e0 * ctor(uint64_t a2); struct class_14670b7e0 * deleting_dtor(uint32_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670b7e0) == 168, "");

struct class_14670b7e0;

extern const uint8_t g_14670b7e0[];

uint64_t sub_144c25440(uint64_t a1);
struct class_14670b7e0 *sub_144c25470(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
