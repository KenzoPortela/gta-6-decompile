#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"

#define FD_SLOTS_class_14639d5d0 FD_SLOTS_class_14639b610
struct class_14639d5d0_vtbl { FD_SLOTS_class_14639d5d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639d5d0_vtbl) == 48, "");
#define FD_FIELDS_class_14639d5d0 FD_FIELDS_class_14639b610 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14639d5d0 { union { struct class_14639d5d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639d5d0 
#ifdef __cplusplus
struct class_14639d5d0 * ctor(struct class_14639d5d0 *a2); struct class_14639d5d0 * ctor_2(); struct class_14639d5d0 * vf4(); struct class_14639d600 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639d5d0) == 24, "");

struct class_14639d5d0;

void sub_142f15260(uint64_t a1, struct class_14639d5d0 *a2);

#ifdef __cplusplus
}
#endif
