#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"

#define FD_SLOTS_class_146369990 FD_SLOTS_class_14651be60
struct class_146369990_vtbl { FD_SLOTS_class_146369990 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369990_vtbl) == 48, "");
#define FD_FIELDS_class_146369990 FD_FIELDS_class_14651be60
struct class_146369990 { union { struct class_146369990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146369990 
#ifdef __cplusplus
int32_t vf2(struct class_146402ad0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146369990) == 64, "");

struct class_146369990;

extern const uint8_t g_146369990[];

void sub_142cb9d40(uint64_t a1, struct class_146369990 *a2);

#ifdef __cplusplus
}
#endif
