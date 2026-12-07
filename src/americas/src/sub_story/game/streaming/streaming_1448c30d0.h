#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac800.h"

#define FD_SLOTS_class_1466940f0 FD_SLOTS_class_146690ec0
struct class_1466940f0_vtbl { FD_SLOTS_class_1466940f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466940f0_vtbl) == 40, "");
#define FD_FIELDS_class_1466940f0 FD_FIELDS_class_146690ec0
struct class_1466940f0 { union { struct class_1466940f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466940f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466940f0) == 312, "");

struct class_1466940f0;

extern const uint8_t g_1466940f0[];

struct class_1466940f0 *sub_1448c30d0(void);
void sub_1448c3110(uint64_t a1, struct class_1466940f0 *a2);

#ifdef __cplusplus
}
#endif
