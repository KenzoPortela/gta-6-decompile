#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"

#define FD_SLOTS_class_146650210 FD_SLOTS_class_146647ba0
struct class_146650210_vtbl { FD_SLOTS_class_146650210 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650210_vtbl) == 32, "");
#define FD_FIELDS_class_146650210 FD_FIELDS_class_146647ba0
struct class_146650210 { union { struct class_146650210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146650210 
#ifdef __cplusplus
struct class_1466487e0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146650210) == 67, "");

struct class_146650210;

extern const uint8_t g_146650210[];

struct class_146650210 *sub_1445fecc0(void);

#ifdef __cplusplus
}
#endif
