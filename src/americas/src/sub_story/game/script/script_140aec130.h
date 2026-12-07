#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#define s_140aec130_0 s_140004850_16
#define s_140aec130_1 s_1400095e0_32
#define s_140aec130_2 s_140003fc0_0

#define FD_SLOTS_class_1462b07f0 FD_SLOTS_class_1462b0740
struct class_1462b07f0_vtbl { FD_SLOTS_class_1462b07f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b07f0_vtbl) == 72, "");
#define FD_FIELDS_class_1462b07f0 FD_FIELDS_class_1462b0740
struct class_1462b07f0 { union { struct class_1462b07f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b07f0 
#ifdef __cplusplus
struct class_1462b07f0 * ctor(); uint64_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b07f0) == 248, "");

struct class_1462b07f0;
struct s_1400095e0_32;
struct s_140003fc0_0;

void sub_140aec130(struct class_1462b07f0 *a1, struct s_140aec130_1 *a2, struct s_140aec130_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
