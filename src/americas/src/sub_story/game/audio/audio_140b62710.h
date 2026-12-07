#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#define s_140b62720_32 s_14003eee0_32
#define s_140b62720_33 s_14006aff0_33

#define FD_SLOTS_class_14652bfb0 FD_SLOTS_class_14652bf40
struct class_14652bfb0_vtbl { FD_SLOTS_class_14652bfb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652bfb0_vtbl) == 112, "");
#define FD_FIELDS_class_14652bfb0 FD_FIELDS_class_14652bf40 \
    uint8_t _pad_0x54[4]; \
    uint64_t f0x58_64;
struct class_14652bfb0 { union { struct class_14652bfb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652bfb0 
#ifdef __cplusplus
struct class_14652bfb0 * ctor(uint64_t a2, struct class_14652d1a0 *a3); struct class_14652bfb0 * vf3(uint32_t a2); uint64_t vf13(); void vf4(); void vf7(struct s_140189130_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652bfb0) == 96, "");
#define s_140b62720_0 class_14652bfb0

struct class_14652bfb0;

void sub_140b62720(struct class_14652bfb0 *a1);

#ifdef __cplusplus
}
#endif
