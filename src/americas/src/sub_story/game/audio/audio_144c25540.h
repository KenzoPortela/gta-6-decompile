#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144c768d0.h"

#define FD_SLOTS_class_14670b650 FD_SLOTS_class_1467037d0
struct class_14670b650_vtbl { FD_SLOTS_class_14670b650 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670b650_vtbl) == 392, "");
#define FD_FIELDS_class_14670b650 FD_FIELDS_class_1467037d0
struct class_14670b650 { union { struct class_14670b650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670b650 
#ifdef __cplusplus
struct class_14670b650 * ctor(uint64_t a2); void vf40(); void vf42(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670b650) == 152, "");

struct class_14670b650;

extern const uint8_t g_14670b650[];

uint64_t sub_144c25540(uint64_t a1);
struct class_14670b650 *sub_144c25570(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
