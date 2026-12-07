#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_141370f70.h"

#define FD_SLOTS_class_1461f73b0 FD_SLOTS_class_1461f5cb0
struct class_1461f73b0_vtbl { FD_SLOTS_class_1461f73b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f73b0_vtbl) == 40, "");
#define FD_FIELDS_class_1461f73b0 FD_FIELDS_class_1461f5cb0
struct class_1461f73b0 { union { struct class_1461f73b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f73b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f73b0) == 488, "");

struct class_1461f73b0;

extern const uint8_t g_1461f73b0[];

void sub_1424a44f0(uint64_t a1, struct class_1461f73b0 *a2);

#ifdef __cplusplus
}
#endif
