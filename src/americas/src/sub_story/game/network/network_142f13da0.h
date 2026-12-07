#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"

#define FD_SLOTS_class_1463aa910 FD_SLOTS_class_14639b610
struct class_1463aa910_vtbl { FD_SLOTS_class_1463aa910 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa910_vtbl) == 48, "");
#define FD_FIELDS_class_1463aa910 FD_FIELDS_class_14639b610 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463aa910 { union { struct class_1463aa910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aa910 
#ifdef __cplusplus
struct class_14639ebe0 * vf1(); struct class_1463aa910 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa910) == 24, "");

struct class_1463aa910;

extern const uint8_t g_1463aa910[];

void sub_142f13da0(uint64_t a1, struct class_1463aa910 *a2);

#ifdef __cplusplus
}
#endif
