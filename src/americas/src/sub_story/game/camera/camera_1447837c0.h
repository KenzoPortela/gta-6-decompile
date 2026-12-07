#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#define s_1447837d0_32 s_140003730_35
#define s_1447837d0_34 s_140057c80_38

#define FD_SLOTS_class_146677360 FD_SLOTS_class_146675d60
struct class_146677360_vtbl { FD_SLOTS_class_146677360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146677360_vtbl) == 72, "");
#define FD_FIELDS_class_146677360 FD_FIELDS_class_146675d60 \
    uint8_t _pad_0x67[1];
struct class_146677360 { union { struct class_146677360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146677360 
#ifdef __cplusplus
uint64_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146677360) == 104, "");
#define s_1447837d0_33 class_146676680
#define s_1447837d0_0 class_146677360

struct class_146677360;

uint64_t sub_1447837d0(struct class_146677360 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
