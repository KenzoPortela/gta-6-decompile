#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670f200 FD_SLOTS_class_1463cd890
struct class_14670f200_vtbl { FD_SLOTS_class_14670f200 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670f200_vtbl) == 392, "");
#define FD_FIELDS_class_14670f200 FD_FIELDS_class_1463cd890
struct class_14670f200 { union { struct class_14670f200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670f200 
#ifdef __cplusplus
uint64_t vf44(); void vf37(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670f200) == 152, "");

struct class_14670f200;

extern const uint8_t g_14670f200[];

struct class_14670f200 *sub_144c7dfd0(uint64_t a1);
struct class_14670f200 *sub_144c7e010(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
