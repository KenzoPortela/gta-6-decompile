#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#define s_142085300_32 s_140001550_32
#define s_142085300_33 s_140003a10_33
#define s_142085300_34 s_140003fc0_33
#define s_142085300_35 s_140003a10_33

#define FD_SLOTS_class_146537040 FD_SLOTS_class_146712d60
struct class_146537040_vtbl { FD_SLOTS_class_146537040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146537040_vtbl) == 72, "");
#define FD_FIELDS_class_146537040 FD_FIELDS_class_146712d60
struct class_146537040 { union { struct class_146537040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146537040 
#ifdef __cplusplus
void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146537040) == 80, "");

struct class_146537040;

extern const uint8_t g_146537040[];

struct class_146537040 *sub_142085300(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
