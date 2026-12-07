#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"

#define FD_SLOTS_class_146301d40 FD_SLOTS_class_1462fc810
struct class_146301d40_vtbl { FD_SLOTS_class_146301d40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146301d40_vtbl) == 648, "");
#define FD_FIELDS_class_146301d40 FD_FIELDS_class_1462fc810
struct class_146301d40 { union { struct class_146301d40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146301d40 
#ifdef __cplusplus
int32_t vf10(uint64_t a2, void *a3); struct class_146301d40 * deleting_dtor(uint32_t a2); uint64_t vf11(void *a2, void *a3, int32_t a4); uint64_t vf17(); uint64_t vf4(void *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146301d40) == 280, "");
#define s_140313ef0_0 class_146301d40

struct class_146301d40;

uint64_t sub_140313ef0(struct class_146301d40 *a1);

#ifdef __cplusplus
}
#endif
