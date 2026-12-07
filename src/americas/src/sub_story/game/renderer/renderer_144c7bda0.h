#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670ff60 FD_SLOTS_class_1463cd890
struct class_14670ff60_vtbl { FD_SLOTS_class_14670ff60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670ff60_vtbl) == 392, "");
#define FD_FIELDS_class_14670ff60 FD_FIELDS_class_1463cd890
struct class_14670ff60 { union { struct class_14670ff60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670ff60 
#ifdef __cplusplus
uint64_t vf41(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670ff60) == 152, "");

struct class_14670ff60;

extern const uint8_t g_14670ff60[];

struct class_14670ff60 *sub_144c7bda0(uint64_t a1);
struct class_14670ff60 *sub_144c7bde0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
