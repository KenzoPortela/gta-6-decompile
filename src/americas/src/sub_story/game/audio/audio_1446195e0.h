#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1446195a0.h"

#define FD_SLOTS_class_146648ad0 FD_SLOTS_class_146640590
struct class_146648ad0_vtbl { FD_SLOTS_class_146648ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648ad0_vtbl) == 16, "");
#define FD_FIELDS_class_146648ad0 FD_FIELDS_class_146640590
struct class_146648ad0 { union { struct class_146648ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648ad0) == 160, "");

struct class_146648ad0;

extern const uint8_t g_146648ad0[];

struct class_146648ad0 *sub_1446195e0(void);

#ifdef __cplusplus
}
#endif
