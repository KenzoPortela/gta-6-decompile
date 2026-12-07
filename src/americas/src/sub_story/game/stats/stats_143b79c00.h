#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"

#define FD_SLOTS_class_14652f610 FD_SLOTS_class_14652d710
struct class_14652f610_vtbl { FD_SLOTS_class_14652f610 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652f610_vtbl) == 56, "");
#define FD_FIELDS_class_14652f610 FD_FIELDS_class_14652d710
struct class_14652f610 { union { struct class_14652f610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652f610 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652f610) == 72, "");

struct class_14652f610;

extern const uint8_t g_14652f610[];

void sub_143b79c00(uint64_t a1, struct class_14652f610 *a2);

#ifdef __cplusplus
}
#endif
