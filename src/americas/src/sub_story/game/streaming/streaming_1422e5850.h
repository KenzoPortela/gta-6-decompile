#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_1422ecb30.h"

#define FD_SLOTS_class_146546f30 FD_SLOTS_class_1461afed0
struct class_146546f30_vtbl { FD_SLOTS_class_146546f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546f30_vtbl) == 56, "");
#define FD_FIELDS_class_146546f30 FD_FIELDS_class_1461afed0
struct class_146546f30 { union { struct class_146546f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546f30) == 48, "");

struct class_146546f30;

extern const uint8_t g_146546f30[];

void sub_1422e5850(uint64_t a1, struct class_146546f30 *a2);

#ifdef __cplusplus
}
#endif
