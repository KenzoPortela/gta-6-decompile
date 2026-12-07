#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0110.h"

#define FD_SLOTS_class_146720708 FD_SLOTS_class_146720718
struct class_146720708_vtbl { FD_SLOTS_class_146720708 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720708_vtbl) == 16, "");
#define FD_FIELDS_class_146720708 FD_FIELDS_class_146720718
struct class_146720708 { union { struct class_146720708_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720708 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720708) == 24, "");

struct class_146720708;

extern const uint8_t g_146720708[];

struct class_146720708 *sub_144cb0190(void);
void sub_144cb01c0(uint64_t a1, struct class_146720708 *a2);

#ifdef __cplusplus
}
#endif
