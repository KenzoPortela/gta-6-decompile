#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141ba2a40.h"

#define FD_SLOTS_class_146479fb0 FD_SLOTS_class_1464856f0
struct class_146479fb0_vtbl { FD_SLOTS_class_146479fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479fb0_vtbl) == 48, "");
#define FD_FIELDS_class_146479fb0 FD_FIELDS_class_1464856f0
struct class_146479fb0 { union { struct class_146479fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479fb0) == 192, "");

struct class_146479fb0;

extern const uint8_t g_146479fb0[];

void sub_143606940(uint64_t a1, struct class_146479fb0 *a2);

#ifdef __cplusplus
}
#endif
