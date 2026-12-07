#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1421484f0.h"

#define FD_SLOTS_class_14670f070 FD_SLOTS_class_146711340
struct class_14670f070_vtbl { FD_SLOTS_class_14670f070 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670f070_vtbl) == 392, "");
#define FD_FIELDS_class_14670f070 FD_FIELDS_class_146711340
struct class_14670f070 { union { struct class_14670f070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670f070 
#ifdef __cplusplus
uint64_t vf44(); void vf37(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670f070) == 152, "");

struct class_14670f070;

extern const uint8_t g_14670f070[];

struct class_14670f070 *sub_1421492a0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
