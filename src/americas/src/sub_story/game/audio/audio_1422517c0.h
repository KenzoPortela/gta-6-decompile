#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_142251820.h"

#define FD_SLOTS_class_146196620 FD_SLOTS_class_1461961a0
struct class_146196620_vtbl { FD_SLOTS_class_146196620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196620_vtbl) == 96, "");
#define FD_FIELDS_class_146196620 FD_FIELDS_class_1461961a0
struct class_146196620 { union { struct class_146196620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196620 
#ifdef __cplusplus
int8_t vf11(void *a2, struct s_140007b80_0 *a3); struct class_146196620 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196620) == 56, "");

struct class_146196620;

void sub_1422517c0(uint64_t a1, struct class_146196620 *a2);

#ifdef __cplusplus
}
#endif
