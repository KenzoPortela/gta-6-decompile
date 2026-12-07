#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141029ca0.h"

#define FD_SLOTS_class_146335828 FD_SLOTS_class_146335780
struct class_146335828_vtbl { FD_SLOTS_class_146335828 } __attribute__((packed));
_Static_assert(sizeof(struct class_146335828_vtbl) == 16, "");
#define FD_FIELDS_class_146335828 FD_FIELDS_class_146335780 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146335828 { union { struct class_146335828_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146335828 } __attribute__((packed));
_Static_assert(sizeof(struct class_146335828) == 32, "");

struct class_146335828;

extern const uint8_t g_146335828[];

struct class_146335828 *sub_141fc6c80(void);

#ifdef __cplusplus
}
#endif
