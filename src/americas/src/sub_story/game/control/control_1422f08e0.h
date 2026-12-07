#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_1422f0900.h"

#define FD_SLOTS_class_1461b1120 FD_SLOTS_class_1461b1150
struct class_1461b1120_vtbl { FD_SLOTS_class_1461b1120 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1120_vtbl) == 48, "");
#define FD_FIELDS_class_1461b1120 FD_FIELDS_class_1461b1150
struct class_1461b1120 { union { struct class_1461b1120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1120 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1120) == 24, "");

struct class_1461b1120;

extern const uint8_t g_1461b1120[];

void sub_1422f08e0(uint64_t a1, struct class_1461b1120 *a2);

#ifdef __cplusplus
}
#endif
