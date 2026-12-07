#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_142fcc950.h"

#define FD_SLOTS_class_1463b6960 FD_SLOTS_class_1463b4760
struct class_1463b6960_vtbl { FD_SLOTS_class_1463b6960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6960_vtbl) == 48, "");
#define FD_FIELDS_class_1463b6960 FD_FIELDS_class_1463b4760 \
    uint8_t _pad_0x9[7];
struct class_1463b6960 { union { struct class_1463b6960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b6960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6960) == 16, "");

struct class_1463b6960;

extern const uint8_t g_1463b6960[];

void sub_142fcd080(uint64_t a1, struct class_1463b6960 *a2);

#ifdef __cplusplus
}
#endif
