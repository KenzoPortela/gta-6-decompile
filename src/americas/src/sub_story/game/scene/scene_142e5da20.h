#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463877c0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463877c0_vtbl { FD_SLOTS_class_1463877c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463877c0_vtbl) == 56, "");
#define FD_FIELDS_class_1463877c0 FD_FIELDS_class_1466c7160
struct class_1463877c0 { union { struct class_1463877c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463877c0 
#ifdef __cplusplus
struct class_1463877c0 * ctor(struct class_14638cd30 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463877c0) == 1640, "");

struct class_14638cd30;


#ifdef __cplusplus
}
#endif
