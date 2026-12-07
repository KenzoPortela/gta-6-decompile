#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"

#define FD_SLOTS_class_146648d88 FD_SLOTS_class_146641ce8
struct class_146648d88_vtbl { FD_SLOTS_class_146648d88 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648d88_vtbl) == 16, "");
#define FD_FIELDS_class_146648d88 FD_FIELDS_class_146641ce8
struct class_146648d88 { union { struct class_146648d88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648d88 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648d88) == 72, "");

struct class_146648d88;

extern const uint8_t g_146648d88[];

struct class_146648d88 *sub_144615dd0(void);
void sub_144615e10(uint64_t a1, struct class_146648d88 *a2);

#ifdef __cplusplus
}
#endif
