#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_146622e80 FD_SLOTS_class_1466c7160 \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_146622e80_vtbl { FD_SLOTS_class_146622e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622e80_vtbl) == 104, "");
#define FD_FIELDS_class_146622e80 FD_FIELDS_class_1466c7160
struct class_146622e80 { union { struct class_146622e80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622e80) == 1640, "");

struct class_146622e80;

struct class_146622e80 *sub_141332560(struct class_146622e80 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
