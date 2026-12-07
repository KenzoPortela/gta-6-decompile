#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141029ca0.h"

#define FD_SLOTS_class_146335790 FD_SLOTS_class_146335780
struct class_146335790_vtbl { FD_SLOTS_class_146335790 } __attribute__((packed));
_Static_assert(sizeof(struct class_146335790_vtbl) == 16, "");
#define FD_FIELDS_class_146335790 FD_FIELDS_class_146335780 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146335790 { union { struct class_146335790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146335790 
#ifdef __cplusplus
struct class_146335790 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146335790) == 32, "");

struct class_146335790;

extern const uint8_t g_146335790[];


#ifdef __cplusplus
}
#endif
