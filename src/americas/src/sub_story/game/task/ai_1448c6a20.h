#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"

#define FD_SLOTS_class_146690a80 FD_SLOTS_class_14668e980
struct class_146690a80_vtbl { FD_SLOTS_class_146690a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690a80_vtbl) == 40, "");
#define FD_FIELDS_class_146690a80 FD_FIELDS_class_14668e980
struct class_146690a80 { union { struct class_146690a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690a80 
#ifdef __cplusplus
struct class_146690a80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690a80) == 64, "");

struct class_146690a80;

extern const uint8_t g_146690a80[];

struct class_146690a80 *sub_1448c6a20(void);
void sub_1448c6a50(uint64_t a1, struct class_146690a80 *a2);

#ifdef __cplusplus
}
#endif
