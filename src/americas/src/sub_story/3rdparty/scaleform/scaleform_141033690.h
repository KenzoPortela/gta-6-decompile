#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#define s_1410336a0_32 s_140001550_32
#define s_1410336a0_33 s_140003a10_33
#define s_1410336a0_34 s_140003fc0_33

#define FD_SLOTS_class_146317120 FD_SLOTS_class_146317150
struct class_146317120_vtbl { FD_SLOTS_class_146317120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146317120_vtbl) == 48, "");
#define FD_FIELDS_class_146317120 FD_FIELDS_class_146317150
struct class_146317120 { union { struct class_146317120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146317120 
#ifdef __cplusplus
struct class_146317120 * ctor(); struct class_146317120 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146317120) == 24, "");

struct class_146317120;

extern const uint8_t g_1461b0b60[];
extern const uint8_t g_146317120[];

void sub_141033690(uint64_t a1, struct class_146317120 *a2);

#ifdef __cplusplus
}
#endif
