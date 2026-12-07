#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_141c6e770.h"

#define FD_SLOTS_class_14647a040 FD_SLOTS_class_1464856a0
struct class_14647a040_vtbl { FD_SLOTS_class_14647a040 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a040_vtbl) == 48, "");
#define FD_FIELDS_class_14647a040 FD_FIELDS_class_1464856a0
struct class_14647a040 { union { struct class_14647a040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a040 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a040) == 184, "");

struct class_14647a040;

extern const uint8_t g_14647a040[];

void sub_143606310(uint64_t a1, struct class_14647a040 *a2);

#ifdef __cplusplus
}
#endif
