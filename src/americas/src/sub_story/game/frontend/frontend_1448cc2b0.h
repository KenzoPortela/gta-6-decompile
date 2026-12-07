#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146693220 FD_SLOTS_class_14671b360
struct class_146693220_vtbl { FD_SLOTS_class_146693220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693220_vtbl) == 40, "");
#define FD_FIELDS_class_146693220 FD_FIELDS_class_14671b360
struct class_146693220 { union { struct class_146693220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693220) == 59, "");

struct class_146693220;

extern const uint8_t g_146693220[];

struct class_146693220 *sub_1448cc2b0(void);
void sub_1448cc2f0(uint64_t a1, struct class_146693220 *a2);

#ifdef __cplusplus
}
#endif
