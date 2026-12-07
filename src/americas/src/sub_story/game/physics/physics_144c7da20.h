#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670f860 FD_SLOTS_class_1463cd890
struct class_14670f860_vtbl { FD_SLOTS_class_14670f860 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670f860_vtbl) == 392, "");
#define FD_FIELDS_class_14670f860 FD_FIELDS_class_1463cd890
struct class_14670f860 { union { struct class_14670f860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670f860 
#ifdef __cplusplus
uint64_t vf44(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670f860) == 152, "");

struct class_14670f860;

extern const uint8_t g_14670f860[];

struct class_14670f860 *sub_144c7da20(uint64_t a1);
struct class_14670f860 *sub_144c7da60(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
