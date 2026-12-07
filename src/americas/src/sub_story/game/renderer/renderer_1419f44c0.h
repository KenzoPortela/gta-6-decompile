#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#define s_1419f4530_32 s_140006c10_32

#define FD_SLOTS_class_146309ca0 FD_SLOTS_class_146309480
struct class_146309ca0_vtbl { FD_SLOTS_class_146309ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146309ca0_vtbl) == 96, "");
#define FD_FIELDS_class_146309ca0 FD_FIELDS_class_146309480
struct class_146309ca0 { union { struct class_146309ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146309ca0 
#ifdef __cplusplus
struct class_146309ca0 * ctor(uint64_t a2, void *a3, uint32_t a4); struct class_146309ca0 * ctor_2(struct class_1462e6510 *a2); struct class_146309ca0 * ctor_3(void *a2, void *a3, uint32_t a4); uint64_t vf3(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146309ca0) == 32, "");

struct class_146309ca0;

extern const uint8_t g_146309ca0[];

int32_t sub_1419f44c0(uint64_t a1, void *a2, uint32_t a3);
int32_t sub_1419f4530(void *a1);

#ifdef __cplusplus
}
#endif
