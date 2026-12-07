#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141ba2a40.h"

#define FD_SLOTS_class_14647a010 FD_SLOTS_class_1464856f0
struct class_14647a010_vtbl { FD_SLOTS_class_14647a010 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a010_vtbl) == 48, "");
#define FD_FIELDS_class_14647a010 FD_FIELDS_class_1464856f0
struct class_14647a010 { union { struct class_14647a010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a010 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a010) == 192, "");

struct class_14647a010;

extern const uint8_t g_14647a010[];

void sub_143606520(uint64_t a1, struct class_14647a010 *a2);

#ifdef __cplusplus
}
#endif
