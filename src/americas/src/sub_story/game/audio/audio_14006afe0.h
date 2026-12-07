#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#define s_14006aff0_32 s_14003eee0_32

#define FD_SLOTS_class_14652c020 FD_SLOTS_class_14652bf40
struct class_14652c020_vtbl { FD_SLOTS_class_14652c020 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652c020_vtbl) == 112, "");
#define FD_FIELDS_class_14652c020 FD_FIELDS_class_14652bf40 \
    uint8_t _pad_0x54[4]; \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;
struct class_14652c020 { union { struct class_14652c020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652c020 
#ifdef __cplusplus
int32_t vf9(); struct class_14652c020 * ctor(uint64_t a2, struct class_14652d200 *a3); struct class_14652c020 * vf3(uint32_t a2); uint64_t vf13(); void vf7(struct s_140488ab0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652c020) == 104, "");
struct s_14006aff0_33 {
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006aff0_33) == 4, "");
#define s_14006aff0_0 class_14652c020

struct class_14652c020;

void class_14652c020__vf4(struct class_14652c020 *self);
void sub_14006aff0(struct class_14652c020 *a1);

#ifdef __cplusplus
}
#endif
