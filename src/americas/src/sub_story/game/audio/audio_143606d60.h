#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141ba2a40.h"

#define FD_SLOTS_class_146479f80 FD_SLOTS_class_1464856f0
struct class_146479f80_vtbl { FD_SLOTS_class_146479f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479f80_vtbl) == 48, "");
#define FD_FIELDS_class_146479f80 FD_FIELDS_class_1464856f0
struct class_146479f80 { union { struct class_146479f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479f80) == 192, "");

struct class_146479f80;

extern const uint8_t g_146479f80[];

void sub_143606d60(uint64_t a1, struct class_146479f80 *a2);

#ifdef __cplusplus
}
#endif
