#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#define s_142318990_0 s_14052fd40_0
#define s_142318990_32 s_14052fd70_32

#define FD_SLOTS_class_1461ad0c0 FD_SLOTS_class_1461ad080
struct class_1461ad0c0_vtbl { FD_SLOTS_class_1461ad0c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad0c0_vtbl) == 64, "");
#define FD_FIELDS_class_1461ad0c0 FD_FIELDS_class_1461ad080
struct class_1461ad0c0 { union { struct class_1461ad0c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ad0c0 
#ifdef __cplusplus
struct class_1461ad0c0 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad0c0) == 156, "");

struct class_1461ac3b0;
struct class_1461ad0c0;
struct s_14052fd40_0;

extern const uint8_t g_1461ad0c0[];

int32_t sub_142318990(struct s_142318990_0 *a1, struct class_1461ac3b0 *a2);

#ifdef __cplusplus
}
#endif
