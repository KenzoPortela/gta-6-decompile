#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

#define FD_SLOTS_class_146329cf0 FD_SLOTS_class_146209880 \
    fn_t vf140;
struct class_146329cf0_vtbl { FD_SLOTS_class_146329cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146329cf0_vtbl) == 1128, "");
#define FD_FIELDS_class_146329cf0 FD_FIELDS_class_146209880
struct class_146329cf0 { union { struct class_146329cf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146329cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146329cf0) == 1640, "");

struct class_146329cf0;

extern const uint8_t g_146329cf0[];

struct class_146329cf0 *sub_141fc5540(void *a1);

#ifdef __cplusplus
}
#endif
