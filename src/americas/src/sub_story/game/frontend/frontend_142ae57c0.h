#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"

#define FD_SLOTS_class_14632c8c0 FD_SLOTS_class_146323d10
struct class_14632c8c0_vtbl { FD_SLOTS_class_14632c8c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c8c0_vtbl) == 32, "");
#define FD_FIELDS_class_14632c8c0 FD_FIELDS_class_146323d10 \
    uint8_t _pad_0x11[7];
struct class_14632c8c0 { union { struct class_14632c8c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632c8c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c8c0) == 24, "");

struct class_14632c8c0;

extern const uint8_t g_14632c8c0[];

struct class_14632c8c0 *sub_142ae57c0(void);

#ifdef __cplusplus
}
#endif
