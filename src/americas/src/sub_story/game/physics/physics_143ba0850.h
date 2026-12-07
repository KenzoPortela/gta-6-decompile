#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_143ba08b0.h"

#define FD_SLOTS_class_1465318b0 FD_SLOTS_class_1465317f0
struct class_1465318b0_vtbl { FD_SLOTS_class_1465318b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465318b0_vtbl) == 48, "");
#define FD_FIELDS_class_1465318b0 FD_FIELDS_class_1465317f0
struct class_1465318b0 { union { struct class_1465318b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465318b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465318b0) == 160, "");

struct class_1465318b0;

extern const uint8_t g_1465318b0[];

void sub_143ba0850(uint64_t a1, struct class_1465318b0 *a2);

#ifdef __cplusplus
}
#endif
