#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"

#define FD_SLOTS_class_1467197a0 FD_SLOTS_class_1466ff2f0 \
    fn_t vf18;
struct class_1467197a0_vtbl { FD_SLOTS_class_1467197a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467197a0_vtbl) == 152, "");
#define FD_FIELDS_class_1467197a0 FD_FIELDS_class_1466ff2f0
struct class_1467197a0 { union { struct class_1467197a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467197a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467197a0) == 40, "");

struct class_1467197a0;

extern const uint8_t g_1467197a0[];

struct class_1467197a0 *sub_144c9da90(uint64_t a1);

#ifdef __cplusplus
}
#endif
