#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c370 FD_SLOTS_class_14655c360
struct class_14655c370_vtbl { FD_SLOTS_class_14655c370 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c370_vtbl) == 16, "");
#define FD_FIELDS_class_14655c370 FD_FIELDS_class_14655c360 \
    uint8_t _pad_0x20[16]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_14655c370 { union { struct class_14655c370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c370 
#ifdef __cplusplus
struct class_14655c370 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c370) == 64, "");
#define s_140ef1aa0_32 class_146628a10

extern const uint8_t g_14659d840[];
extern uint64_t g_14999ade8;

void *sub_140ef1aa0(void *a1);

#ifdef __cplusplus
}
#endif
