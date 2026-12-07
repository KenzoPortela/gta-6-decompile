#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1422eb9d0.h"

#define FD_SLOTS_class_1461ae570 FD_SLOTS_class_1461b1a40
struct class_1461ae570_vtbl { FD_SLOTS_class_1461ae570 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae570_vtbl) == 64, "");
#define FD_FIELDS_class_1461ae570 FD_FIELDS_class_1461b1a40
struct class_1461ae570 { union { struct class_1461ae570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ae570 
#ifdef __cplusplus
struct class_1461ae570 * ctor(); struct class_1461ae570 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae570) == 40, "");

struct class_1461ae570;

void sub_1422eb9c0(uint64_t a1, struct class_1461ae570 *a2);

#ifdef __cplusplus
}
#endif
