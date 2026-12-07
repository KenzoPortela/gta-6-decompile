#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146694530 FD_SLOTS_class_14671b360
struct class_146694530_vtbl { FD_SLOTS_class_146694530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694530_vtbl) == 40, "");
#define FD_FIELDS_class_146694530 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[53];
struct class_146694530 { union { struct class_146694530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694530) == 112, "");

struct class_146694530;

extern const uint8_t g_146694530[];

struct class_146694530 *sub_1448bc0f0(void);
void sub_1448bc140(uint64_t a1, struct class_146694530 *a2);

#ifdef __cplusplus
}
#endif
