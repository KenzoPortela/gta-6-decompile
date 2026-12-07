#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"

#define FD_SLOTS_class_146648d48 FD_SLOTS_class_146641ce8
struct class_146648d48_vtbl { FD_SLOTS_class_146648d48 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648d48_vtbl) == 16, "");
#define FD_FIELDS_class_146648d48 FD_FIELDS_class_146641ce8
struct class_146648d48 { union { struct class_146648d48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648d48 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648d48) == 72, "");

struct class_146648d48;

extern const uint8_t g_146648d48[];

struct class_146648d48 *sub_144615fd0(void);
void sub_144616010(uint64_t a1, struct class_146648d48 *a2);

#ifdef __cplusplus
}
#endif
