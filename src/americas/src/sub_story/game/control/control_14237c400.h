#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_1422eccf0.h"

#define FD_SLOTS_class_1461cd730 FD_SLOTS_class_1461ae470
struct class_1461cd730_vtbl { FD_SLOTS_class_1461cd730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd730_vtbl) == 56, "");
#define FD_FIELDS_class_1461cd730 FD_FIELDS_class_1461ae470
struct class_1461cd730 { union { struct class_1461cd730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cd730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd730) == 48, "");

struct class_1461cd730;

extern const uint8_t g_1461cd730[];

struct class_1461cd730 *sub_14237c400(void);
void sub_14237c440(uint64_t a1, struct class_1461cd730 *a2);

#ifdef __cplusplus
}
#endif
