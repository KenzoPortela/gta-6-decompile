#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"

#define FD_SLOTS_class_1466482d8 FD_SLOTS_class_146641dc8
struct class_1466482d8_vtbl { FD_SLOTS_class_1466482d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466482d8_vtbl) == 16, "");
#define FD_FIELDS_class_1466482d8 FD_FIELDS_class_146641dc8
struct class_1466482d8 { union { struct class_1466482d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466482d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466482d8) == 80, "");

struct class_1466482d8;

extern const uint8_t g_1466482d8[];

struct class_1466482d8 *sub_144615a10(void);

#ifdef __cplusplus
}
#endif
