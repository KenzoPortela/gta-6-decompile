#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"

#define FD_SLOTS_class_1466910d0 FD_SLOTS_class_14668e980
struct class_1466910d0_vtbl { FD_SLOTS_class_1466910d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466910d0_vtbl) == 40, "");
#define FD_FIELDS_class_1466910d0 FD_FIELDS_class_14668e980
struct class_1466910d0 { union { struct class_1466910d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466910d0 
#ifdef __cplusplus
struct class_1466910d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466910d0) == 64, "");

struct class_1466910d0;

extern const uint8_t g_1466910d0[];

struct class_1466910d0 *sub_1448c5320(void);
void sub_1448c5350(uint64_t a1, struct class_1466910d0 *a2);

#ifdef __cplusplus
}
#endif
