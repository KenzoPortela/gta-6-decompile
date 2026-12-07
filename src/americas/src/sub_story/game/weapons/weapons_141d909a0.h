#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e92c0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e92c0_vtbl { FD_SLOTS_class_1463e92c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e92c0_vtbl) == 56, "");
#define FD_FIELDS_class_1463e92c0 FD_FIELDS_class_1466c7160
struct class_1463e92c0 { union { struct class_1463e92c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e92c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e92c0) == 1640, "");
#define s_141d909a0_0 class_1463e3ea0

struct class_1463e3ea0;

extern const uint8_t g_1463e92c0[];
extern uint64_t g_148568338;

void sub_141d909a0(struct class_1463e3ea0 *a1);

#ifdef __cplusplus
}
#endif
