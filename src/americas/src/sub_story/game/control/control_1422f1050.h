#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"

#define FD_SLOTS_class_1461adf90 FD_SLOTS_class_1461ade40
struct class_1461adf90_vtbl { FD_SLOTS_class_1461adf90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461adf90_vtbl) == 56, "");
#define FD_FIELDS_class_1461adf90 FD_FIELDS_class_1461ade40
struct class_1461adf90 { union { struct class_1461adf90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461adf90 
#ifdef __cplusplus
struct class_1461adf90 * ctor(); struct class_1461adf90 * deleting_dtor(uint32_t a2); uint64_t vf3(); uint64_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461adf90) == 408, "");

struct class_1461adf90;

void sub_1422f1050(uint64_t a1, struct class_1461adf90 *a2);

#ifdef __cplusplus
}
#endif
