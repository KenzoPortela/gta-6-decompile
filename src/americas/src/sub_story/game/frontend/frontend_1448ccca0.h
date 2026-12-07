#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"

#define FD_SLOTS_class_14668f0e0 FD_SLOTS_class_14668e980
struct class_14668f0e0_vtbl { FD_SLOTS_class_14668f0e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f0e0_vtbl) == 40, "");
#define FD_FIELDS_class_14668f0e0 FD_FIELDS_class_14668e980
struct class_14668f0e0 { union { struct class_14668f0e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f0e0 
#ifdef __cplusplus
struct class_14668f0e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f0e0) == 64, "");

struct class_14668f0e0;

extern const uint8_t g_14668f0e0[];

struct class_14668f0e0 *sub_1448ccca0(void);
void sub_1448cccd0(uint64_t a1, struct class_14668f0e0 *a2);

#ifdef __cplusplus
}
#endif
