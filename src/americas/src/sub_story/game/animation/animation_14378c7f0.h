#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_14378c850.h"

#define FD_SLOTS_class_14650edf8 FD_SLOTS_class_14650ee08 \
    fn_t vf1;
struct class_14650edf8_vtbl { FD_SLOTS_class_14650edf8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650edf8_vtbl) == 16, "");
#define FD_FIELDS_class_14650edf8 FD_FIELDS_class_14650ee08 \
    uint8_t _pad_0xac[4];
struct class_14650edf8 { union { struct class_14650edf8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650edf8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650edf8) == 176, "");

struct class_14650edf8;

extern const uint8_t g_14650edf8[];

struct class_14650edf8 *sub_14378c7f0(void);

#ifdef __cplusplus
}
#endif
