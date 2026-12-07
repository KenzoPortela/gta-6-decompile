#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14234ac50.h"

#define FD_SLOTS_class_1461bd2d0 FD_SLOTS_class_1461bb370
struct class_1461bd2d0_vtbl { FD_SLOTS_class_1461bd2d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd2d0_vtbl) == 152, "");
#define FD_FIELDS_class_1461bd2d0 FD_FIELDS_class_1461bb370 \
    uint64_t f0x88_64;
struct class_1461bd2d0 { union { struct class_1461bd2d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bd2d0 
#ifdef __cplusplus
struct class_1461bd2d0 * ctor(); struct class_1461bd2d0 * deleting_dtor(uint32_t a2); struct class_1461bd2d0 * vf14(); void sub_14234be10(); void vf15(); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd2d0) == 144, "");

struct class_1461bd2d0;

void sub_14234ac40(uint64_t a1, struct class_1461bd2d0 *a2);

#ifdef __cplusplus
}
#endif
