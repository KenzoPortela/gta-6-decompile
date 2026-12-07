#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#define s_1417a1130_32 s_1400016d0_33
#define s_1417a11e0_2 s_1402ba4e0_33

#define FD_SLOTS_class_1463c9590 FD_SLOTS_class_1466503a0
struct class_1463c9590_vtbl { FD_SLOTS_class_1463c9590 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c9590_vtbl) == 1320, "");
#define FD_FIELDS_class_1463c9590 FD_FIELDS_class_1466503a0
struct class_1463c9590 { union { struct class_1463c9590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c9590 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); struct class_1463c9590 * ctor(struct s_1430bdd00_1 *a2, uint64_t a3, struct s_1400016d0_33 *a4, uint64_t a5); struct class_1463c9590 * ctor_2(struct s_1430bdd00_1 *a2, uint64_t a3, struct s_1400016d0_33 *a4); struct class_1463c9590 * deleting_dtor(uint32_t a2); struct class_1463c9590 * vf4(); uint64_t vf31(); uint64_t vf62(); uint64_t vf63(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c9590) == 2974, "");
#define s_1417a11c0_1 class_1463c9590

struct class_1463c9590;
struct s_1402ba4e0_33;

void sub_1417a11c0(struct s_1417a11e0_2 *a1, struct class_1463c9590 *a2);
void sub_1417a11e0(float a1, uint32_t a2, struct s_1417a11e0_2 *a3);

#ifdef __cplusplus
}
#endif
