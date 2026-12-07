#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141cc64d0.h"

#define FD_SLOTS_class_14647a0a0 FD_SLOTS_class_146485380
struct class_14647a0a0_vtbl { FD_SLOTS_class_14647a0a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a0a0_vtbl) == 48, "");
#define FD_FIELDS_class_14647a0a0 FD_FIELDS_class_146485380
struct class_14647a0a0 { union { struct class_14647a0a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a0a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a0a0) == 104, "");

struct class_14647a0a0;

extern const uint8_t g_14647a0a0[];

void sub_143605f70(uint64_t a1, struct class_14647a0a0 *a2);

#ifdef __cplusplus
}
#endif
