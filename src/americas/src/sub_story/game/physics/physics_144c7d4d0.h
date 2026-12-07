#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141826200.h"
#define s_144c7d530_1 s_140060340_1

#define FD_SLOTS_class_146701fe0 FD_SLOTS_class_146705c50
struct class_146701fe0_vtbl { FD_SLOTS_class_146701fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146701fe0_vtbl) == 392, "");
#define FD_FIELDS_class_146701fe0 FD_FIELDS_class_146705c50
struct class_146701fe0 { union { struct class_146701fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146701fe0 
#ifdef __cplusplus
struct class_146701fe0 * ctor(struct s_140060340_1 *a2); uint64_t vf44(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146701fe0) == 160, "");

struct class_146701fe0;
struct s_140060340_1;

extern const uint8_t g_146701fe0[];

uint64_t sub_144c7d4d0(struct s_144c7d530_1 *a1);
struct class_146701fe0 *sub_144c7d500(struct s_144c7d530_1 *a1, void *a2);

#ifdef __cplusplus
}
#endif
