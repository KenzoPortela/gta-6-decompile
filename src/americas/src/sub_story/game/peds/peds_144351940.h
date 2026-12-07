#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140ecff90.h"

#define FD_SLOTS_class_1465eb128 FD_SLOTS_class_1465e5d70
struct class_1465eb128_vtbl { FD_SLOTS_class_1465eb128 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eb128_vtbl) == 16, "");
#define FD_FIELDS_class_1465eb128 FD_FIELDS_class_1465e5d70 \
    uint8_t _pad_0xc[4];
struct class_1465eb128 { union { struct class_1465eb128_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eb128 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eb128) == 16, "");

struct class_1465eb128;

extern const uint8_t g_1465eb128[];

void sub_144351940(uint64_t a1, struct class_1465eb128 *a2);

#ifdef __cplusplus
}
#endif
