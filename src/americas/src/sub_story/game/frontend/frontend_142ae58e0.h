#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"

#define FD_SLOTS_class_146323df0 FD_SLOTS_class_146323d10
struct class_146323df0_vtbl { FD_SLOTS_class_146323df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323df0_vtbl) == 32, "");
#define FD_FIELDS_class_146323df0 FD_FIELDS_class_146323d10 \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64;
struct class_146323df0 { union { struct class_146323df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323df0 
#ifdef __cplusplus
struct class_146323df0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323df0) == 32, "");

struct class_146323df0;

extern const uint8_t g_146323df0[];

struct class_146323df0 *sub_142ae58e0(void);
void sub_142ae5910(uint64_t a1, struct class_146323df0 *a2);

#ifdef __cplusplus
}
#endif
