#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"

#define FD_SLOTS_class_146648d38 FD_SLOTS_class_146641ce8
struct class_146648d38_vtbl { FD_SLOTS_class_146648d38 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648d38_vtbl) == 16, "");
#define FD_FIELDS_class_146648d38 FD_FIELDS_class_146641ce8
struct class_146648d38 { union { struct class_146648d38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648d38 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648d38) == 72, "");

struct class_146648d38;

extern const uint8_t g_146648d38[];

struct class_146648d38 *sub_1446160d0(void);
void sub_144616110(uint64_t a1, struct class_146648d38 *a2);

#ifdef __cplusplus
}
#endif
