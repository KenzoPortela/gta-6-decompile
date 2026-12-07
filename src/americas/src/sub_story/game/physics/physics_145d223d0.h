#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

#define FD_SLOTS_class_1463a98c0 FD_SLOTS_class_146209880 \
    fn_t vf140;
struct class_1463a98c0_vtbl { FD_SLOTS_class_1463a98c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a98c0_vtbl) == 1128, "");
#define FD_FIELDS_class_1463a98c0 FD_FIELDS_class_146209880
struct class_1463a98c0 { union { struct class_1463a98c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a98c0 
#ifdef __cplusplus
struct class_1463a98c0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a98c0) == 1640, "");
#define s_145d223d0_0 class_146399310

struct class_146399310;
struct class_1463a98c0;

extern const uint8_t g_1463a98c0[];

void sub_145d223d0(struct class_146399310 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
