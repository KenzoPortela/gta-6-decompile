#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"

#define FD_SLOTS_class_146691040 FD_SLOTS_class_14668e980
struct class_146691040_vtbl { FD_SLOTS_class_146691040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691040_vtbl) == 40, "");
#define FD_FIELDS_class_146691040 FD_FIELDS_class_14668e980
struct class_146691040 { union { struct class_146691040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691040 
#ifdef __cplusplus
struct class_146691040 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691040) == 64, "");

struct class_146691040;

extern const uint8_t g_146691040[];

struct class_146691040 *sub_1448c5a80(void);
void sub_1448c5ab0(uint64_t a1, struct class_146691040 *a2);

#ifdef __cplusplus
}
#endif
