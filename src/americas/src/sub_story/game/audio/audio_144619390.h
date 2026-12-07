#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_144619130.h"

#define FD_SLOTS_class_146648b00 FD_SLOTS_class_146640658
struct class_146648b00_vtbl { FD_SLOTS_class_146648b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648b00_vtbl) == 16, "");
#define FD_FIELDS_class_146648b00 FD_FIELDS_class_146640658
struct class_146648b00 { union { struct class_146648b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648b00) == 64, "");

struct class_146648b00;

extern const uint8_t g_146648b00[];

struct class_146648b00 *sub_144619390(void);

#ifdef __cplusplus
}
#endif
