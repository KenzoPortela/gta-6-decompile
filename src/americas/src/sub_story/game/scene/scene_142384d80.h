#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"

#define FD_SLOTS_class_1461cd090 FD_SLOTS_class_1461c18f0
struct class_1461cd090_vtbl { FD_SLOTS_class_1461cd090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd090_vtbl) == 56, "");
#define FD_FIELDS_class_1461cd090 FD_FIELDS_class_1461c18f0 \
    uint64_t f0x60_64;
struct class_1461cd090 { union { struct class_1461cd090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cd090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd090) == 104, "");

struct class_1461cd090;

extern const uint8_t g_1461cd090[];

struct class_1461cd090 *sub_142384d80(void);
void sub_142384dd0(uint64_t a1, struct class_1461cd090 *a2);

#ifdef __cplusplus
}
#endif
