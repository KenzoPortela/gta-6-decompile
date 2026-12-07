#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_144619240.h"

#define FD_SLOTS_class_146648190 FD_SLOTS_class_146640638
struct class_146648190_vtbl { FD_SLOTS_class_146648190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648190_vtbl) == 16, "");
#define FD_FIELDS_class_146648190 FD_FIELDS_class_146640638
struct class_146648190 { union { struct class_146648190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648190) == 56, "");

struct class_146648190;

extern const uint8_t g_146648190[];

struct class_146648190 *sub_1446193d0(void);
void sub_144619410(uint64_t a1, struct class_146648190 *a2);

#ifdef __cplusplus
}
#endif
