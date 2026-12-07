#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"

#define FD_SLOTS_class_1463698a0 FD_SLOTS_class_14651be60
struct class_1463698a0_vtbl { FD_SLOTS_class_1463698a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463698a0_vtbl) == 48, "");
#define FD_FIELDS_class_1463698a0 FD_FIELDS_class_14651be60
struct class_1463698a0 { union { struct class_1463698a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463698a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463698a0) == 64, "");

struct class_1463698a0;

extern const uint8_t g_1463698a0[];

void sub_142cb9ff0(uint64_t a1, struct class_1463698a0 *a2);

#ifdef __cplusplus
}
#endif
