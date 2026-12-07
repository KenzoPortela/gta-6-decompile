#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

#define FD_SLOTS_class_1465d8e90 FD_SLOTS_class_1465d8f10
struct class_1465d8e90_vtbl { FD_SLOTS_class_1465d8e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8e90_vtbl) == 128, "");
#define FD_FIELDS_class_1465d8e90 FD_FIELDS_class_1465d8f10
struct class_1465d8e90 { union { struct class_1465d8e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d8e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8e90) == 72, "");

struct class_1465d8e90;

extern const uint8_t g_1465d8e90[];

struct class_1465d8e90 *sub_1442b1fb0(void);
void sub_1442b1ff0(uint64_t a1, struct class_1465d8e90 *a2);

#ifdef __cplusplus
}
#endif
