#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146693630 FD_SLOTS_class_14671b360
struct class_146693630_vtbl { FD_SLOTS_class_146693630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693630_vtbl) == 40, "");
#define FD_FIELDS_class_146693630 FD_FIELDS_class_14671b360
struct class_146693630 { union { struct class_146693630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693630) == 59, "");

struct class_146693630;

extern const uint8_t g_146693630[];

struct class_146693630 *sub_1448d2e40(void);
void sub_1448d2e80(uint64_t a1, struct class_146693630 *a2);

#ifdef __cplusplus
}
#endif
