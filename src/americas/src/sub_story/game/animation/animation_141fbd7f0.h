#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"

#define FD_SLOTS_class_146316b60 FD_SLOTS_class_14630fe20
struct class_146316b60_vtbl { FD_SLOTS_class_146316b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316b60_vtbl) == 88, "");
#define FD_FIELDS_class_146316b60 FD_FIELDS_class_14630fe20 \
    uint8_t _pad_0x20[8];
struct class_146316b60 { union { struct class_146316b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146316b60 
#ifdef __cplusplus
struct class_146316b60 * vf7(void *a2); struct class_146316b60 * vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146316b60) == 40, "");

struct class_146316b60;

extern const uint8_t g_146316b60[];

struct class_146316b60 *sub_141fbd7f0(void);

#ifdef __cplusplus
}
#endif
