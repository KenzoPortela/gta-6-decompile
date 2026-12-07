#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146694120 FD_SLOTS_class_14671b360
struct class_146694120_vtbl { FD_SLOTS_class_146694120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694120_vtbl) == 40, "");
#define FD_FIELDS_class_146694120 FD_FIELDS_class_14671b360
struct class_146694120 { union { struct class_146694120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694120) == 59, "");

struct class_146694120;

extern const uint8_t g_146694120[];

struct class_146694120 *sub_1448c29a0(void);
void sub_1448c29e0(uint64_t a1, struct class_146694120 *a2);

#ifdef __cplusplus
}
#endif
