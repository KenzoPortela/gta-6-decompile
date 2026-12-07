#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141cc6510.h"

#define FD_SLOTS_class_146479f50 FD_SLOTS_class_146485600
struct class_146479f50_vtbl { FD_SLOTS_class_146479f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479f50_vtbl) == 48, "");
#define FD_FIELDS_class_146479f50 FD_FIELDS_class_146485600
struct class_146479f50 { union { struct class_146479f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479f50) == 168, "");

struct class_146479f50;

extern const uint8_t g_146479f50[];

void sub_143606d90(uint64_t a1, struct class_146479f50 *a2);

#ifdef __cplusplus
}
#endif
