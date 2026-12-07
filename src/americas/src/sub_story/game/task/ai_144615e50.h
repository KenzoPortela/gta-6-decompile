#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"

#define FD_SLOTS_class_146648d78 FD_SLOTS_class_146641ce8
struct class_146648d78_vtbl { FD_SLOTS_class_146648d78 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648d78_vtbl) == 16, "");
#define FD_FIELDS_class_146648d78 FD_FIELDS_class_146641ce8
struct class_146648d78 { union { struct class_146648d78_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648d78 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648d78) == 72, "");

struct class_146648d78;

extern const uint8_t g_146648d78[];

struct class_146648d78 *sub_144615e50(void);
void sub_144615e90(uint64_t a1, struct class_146648d78 *a2);

#ifdef __cplusplus
}
#endif
