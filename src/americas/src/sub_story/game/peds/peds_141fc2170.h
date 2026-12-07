#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_14632efe0 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_14632efe0_vtbl { FD_SLOTS_class_14632efe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632efe0_vtbl) == 56, "");
#define FD_FIELDS_class_14632efe0 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4];
struct class_14632efe0 { union { struct class_14632efe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632efe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632efe0) == 16, "");

struct class_14632efe0;

extern const uint8_t g_14632efe0[];

struct class_14632efe0 *sub_141fc2170(void);

#ifdef __cplusplus
}
#endif
