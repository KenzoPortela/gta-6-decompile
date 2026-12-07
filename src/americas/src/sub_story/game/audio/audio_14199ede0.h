#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

#define FD_SLOTS_class_146245740 FD_SLOTS_class_146209880 \
    fn_t vf140;
struct class_146245740_vtbl { FD_SLOTS_class_146245740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146245740_vtbl) == 1128, "");
#define FD_FIELDS_class_146245740 FD_FIELDS_class_146209880
struct class_146245740 { union { struct class_146245740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146245740 
#ifdef __cplusplus
int32_t vf7(void *a2, uint32_t a3); struct class_146245740 * ctor(uint32_t a2, uint32_t a3); struct class_146245740 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146245740) == 1640, "");

struct class_146245740;

extern const uint8_t g_146245740[];


#ifdef __cplusplus
}
#endif
