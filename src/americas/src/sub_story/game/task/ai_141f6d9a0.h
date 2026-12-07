#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"

#define FD_SLOTS_class_1461cc6a0 FD_SLOTS_class_1461c18f0
struct class_1461cc6a0_vtbl { FD_SLOTS_class_1461cc6a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc6a0_vtbl) == 56, "");
#define FD_FIELDS_class_1461cc6a0 FD_FIELDS_class_1461c18f0 \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[7];
struct class_1461cc6a0 { union { struct class_1461cc6a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc6a0 
#ifdef __cplusplus
void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc6a0) == 104, "");

struct class_1461cc6a0;

extern const uint8_t g_1461cc6a0[];
extern const uint8_t g_1461cc6e0[];

struct class_1461cc6a0 *sub_141f6d9a0(void);

#ifdef __cplusplus
}
#endif
