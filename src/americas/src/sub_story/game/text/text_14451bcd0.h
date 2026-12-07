#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

#define FD_SLOTS_class_146250e80 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_146250e80_vtbl { FD_SLOTS_class_146250e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146250e80_vtbl) == 1128, "");
#define FD_FIELDS_class_146250e80 FD_FIELDS_class_14620d720
struct class_146250e80 { union { struct class_146250e80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146250e80 
#ifdef __cplusplus
struct class_146250e80 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146250e80) == 1640, "");

uint64_t sub_14451bcd0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
