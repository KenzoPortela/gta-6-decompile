#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_146625380 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146625380_vtbl { FD_SLOTS_class_146625380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625380_vtbl) == 88, "");
#define FD_FIELDS_class_146625380 FD_FIELDS_class_146209118
struct class_146625380 { union { struct class_146625380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625380 
#ifdef __cplusplus
uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625380) == 408, "");

struct class_146625380;

struct class_146625380 *sub_141f6ae40(void);

#ifdef __cplusplus
}
#endif
