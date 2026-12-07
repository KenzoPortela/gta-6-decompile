#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1421484f0.h"
#define s_141b11640_32 s_140060340_1
#define s_141b11640_33 s_140001440_32

#define FD_SLOTS_class_14670d370 FD_SLOTS_class_146711340
struct class_14670d370_vtbl { FD_SLOTS_class_14670d370 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670d370_vtbl) == 392, "");
#define FD_FIELDS_class_14670d370 FD_FIELDS_class_146711340
struct class_14670d370 { union { struct class_14670d370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670d370 
#ifdef __cplusplus
uint64_t vf41(); uint64_t vf44(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670d370) == 152, "");
#define s_141b11640_0 class_14670d370

struct class_14670d370;

uint64_t sub_141b11640(struct class_14670d370 *a1);

#ifdef __cplusplus
}
#endif
