#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1461ade40 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1461ade40_vtbl { FD_SLOTS_class_1461ade40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ade40_vtbl) == 56, "");
#define FD_FIELDS_class_1461ade40 FD_FIELDS_class_146209118
struct class_1461ade40 { union { struct class_1461ade40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ade40 
#ifdef __cplusplus
struct class_1461ade40 * ctor(); struct class_1461ade40 * ctor_2(); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ade40) == 408, "");

struct class_1461aef30;

extern const uint8_t g_1461aef30[];


#ifdef __cplusplus
}
#endif
