#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_14632e9e0 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_14632e9e0_vtbl { FD_SLOTS_class_14632e9e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632e9e0_vtbl) == 56, "");
#define FD_FIELDS_class_14632e9e0 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4];
struct class_14632e9e0 { union { struct class_14632e9e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632e9e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632e9e0) == 16, "");

struct class_14632e9e0;

extern const uint8_t g_14632e9e0[];

struct class_14632e9e0 *sub_142ace7f0(void);
void sub_142ace830(uint64_t a1, struct class_14632e9e0 *a2);

#ifdef __cplusplus
}
#endif
