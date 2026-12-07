#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"

#define FD_SLOTS_class_1461a4540 FD_SLOTS_class_14630fe20
struct class_1461a4540_vtbl { FD_SLOTS_class_1461a4540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a4540_vtbl) == 88, "");
#define FD_FIELDS_class_1461a4540 FD_FIELDS_class_14630fe20
struct class_1461a4540 { union { struct class_1461a4540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a4540 
#ifdef __cplusplus
int32_t vf7(void *a2); struct class_1461a4540 * ctor(); struct class_1461a4540 * ctor_2(struct class_1461a4540 *a2); struct class_1461a4540 * vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a4540) == 32, "");

struct class_1461a4540;

void sub_1422a5af0(uint64_t a1, struct class_1461a4540 *a2);

#ifdef __cplusplus
}
#endif
