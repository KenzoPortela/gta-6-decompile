#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_146387440 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146387440_vtbl { FD_SLOTS_class_146387440 } __attribute__((packed));
_Static_assert(sizeof(struct class_146387440_vtbl) == 56, "");
#define FD_FIELDS_class_146387440 FD_FIELDS_class_1466c7160
struct class_146387440 { union { struct class_146387440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146387440 
#ifdef __cplusplus
struct class_146387440 * ctor(struct class_14638ab50 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146387440) == 1640, "");

struct class_14638ab50;


#ifdef __cplusplus
}
#endif
