#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"

#define FD_SLOTS_class_146397cd0 FD_SLOTS_class_146397c90
struct class_146397cd0_vtbl { FD_SLOTS_class_146397cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397cd0_vtbl) == 56, "");
#define FD_FIELDS_class_146397cd0 FD_FIELDS_class_146397c90 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_146397cd0 { union { struct class_146397cd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397cd0 
#ifdef __cplusplus
struct class_146397cd0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146397cd0) == 56, "");

struct class_146397cd0;

void sub_142f1ebe0(uint64_t a1, struct class_146397cd0 *a2);

#ifdef __cplusplus
}
#endif
