#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_144619240.h"

#define FD_SLOTS_class_146648180 FD_SLOTS_class_146640638
struct class_146648180_vtbl { FD_SLOTS_class_146648180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648180_vtbl) == 16, "");
#define FD_FIELDS_class_146648180 FD_FIELDS_class_146640638
struct class_146648180 { union { struct class_146648180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648180) == 56, "");

struct class_146648180;

extern const uint8_t g_146648180[];

struct class_146648180 *sub_144619270(void);
void sub_1446192b0(uint64_t a1, struct class_146648180 *a2);

#ifdef __cplusplus
}
#endif
