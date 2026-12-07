#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#define s_145801690_0 s_14052fd40_0
#define s_145801690_32 s_14052fd70_32

#define FD_SLOTS_class_1461ad650 FD_SLOTS_class_1461ad520
struct class_1461ad650_vtbl { FD_SLOTS_class_1461ad650 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad650_vtbl) == 64, "");
#define FD_FIELDS_class_1461ad650 FD_FIELDS_class_1461ad520 \
    union { uint64_t f0x10_64; struct class_1461a5950 *f0x10_p; };
struct class_1461ad650 { union { struct class_1461ad650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ad650 
#ifdef __cplusplus
struct class_1461ad650 * ctor(uint32_t a2, struct class_1461a5950 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad650) == 24, "");

struct class_1461a5950;
struct class_1461ad650;
struct s_14052fd40_0;

extern const uint8_t g_1461ad650[];

void sub_145801690(struct s_145801690_0 *a1, struct class_1461a5950 *a2);

#ifdef __cplusplus
}
#endif
