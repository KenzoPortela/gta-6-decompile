#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"

#define FD_SLOTS_class_146693020 FD_SLOTS_class_14668e980
struct class_146693020_vtbl { FD_SLOTS_class_146693020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693020_vtbl) == 40, "");
#define FD_FIELDS_class_146693020 FD_FIELDS_class_14668e980
struct class_146693020 { union { struct class_146693020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693020 
#ifdef __cplusplus
struct class_146693020 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693020) == 64, "");

struct class_146693020;

extern const uint8_t g_146693020[];

struct class_146693020 *sub_1448b7c90(void);
void sub_1448b7cc0(uint64_t a1, struct class_146693020 *a2);

#ifdef __cplusplus
}
#endif
