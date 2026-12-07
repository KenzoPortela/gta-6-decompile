#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#define s_140f0a620_0 s_140051d40_34

#define FD_SLOTS_class_146330040 FD_SLOTS_class_1466503a0
struct class_146330040_vtbl { FD_SLOTS_class_146330040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146330040_vtbl) == 1320, "");
#define FD_FIELDS_class_146330040 FD_FIELDS_class_1466503a0
struct class_146330040 { union { struct class_146330040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146330040 
#ifdef __cplusplus
float vf153(struct s_140003730_35 *a2); int32_t vf17(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int8_t vf33(uint64_t a2, struct s_142b4feb0_0 *a3); struct class_146330040 * ctor(struct s_1400016d0_33 *a2, uint8_t a3); struct class_146330040 * deleting_dtor(uint32_t a2); struct class_146330040 * vf4(); uint64_t vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146330040) == 2974, "");

struct class_146330040;
struct s_140051d40_34;

void sub_140f0a620(struct s_140f0a620_0 *a1);

#ifdef __cplusplus
}
#endif
