#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_141c6e730.h"

#define FD_SLOTS_class_14647a070 FD_SLOTS_class_1464854c0
struct class_14647a070_vtbl { FD_SLOTS_class_14647a070 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a070_vtbl) == 48, "");
#define FD_FIELDS_class_14647a070 FD_FIELDS_class_1464854c0
struct class_14647a070 { union { struct class_14647a070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a070 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a070) == 136, "");

struct class_14647a070;

extern const uint8_t g_14647a070[];

void sub_143606140(uint64_t a1, struct class_14647a070 *a2);

#ifdef __cplusplus
}
#endif
