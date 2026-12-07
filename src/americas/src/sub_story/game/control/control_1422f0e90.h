#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"

#define FD_SLOTS_class_1461b10e0 FD_SLOTS_class_1461ade40
struct class_1461b10e0_vtbl { FD_SLOTS_class_1461b10e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b10e0_vtbl) == 56, "");
#define FD_FIELDS_class_1461b10e0 FD_FIELDS_class_1461ade40
struct class_1461b10e0 { union { struct class_1461b10e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b10e0 
#ifdef __cplusplus
struct class_1461b10e0 * deleting_dtor(uint32_t a2); uint64_t vf3(); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b10e0) == 408, "");

struct class_1461b10e0;

extern const uint8_t g_1461b10e0[];

void sub_1422f0e90(uint64_t a1, struct class_1461b10e0 *a2);

#ifdef __cplusplus
}
#endif
