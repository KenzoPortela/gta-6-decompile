#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#define s_140b1fe60_0 s_14052fd40_0
#define s_140b1fe60_32 s_14052fd70_32

#define FD_SLOTS_class_1461ad180 FD_SLOTS_class_1461ad100
struct class_1461ad180_vtbl { FD_SLOTS_class_1461ad180 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad180_vtbl) == 64, "");
#define FD_FIELDS_class_1461ad180 FD_FIELDS_class_1461ad100
struct class_1461ad180 { union { struct class_1461ad180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ad180 
#ifdef __cplusplus
struct class_1461ad180 * ctor(uint32_t a2, uint64_t a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad180) == 156, "");

struct class_1461ad180;
struct s_14052fd40_0;
struct s_14052fd40_0;

extern const uint8_t g_1461ad180[];

int32_t sub_140b1fe60(struct s_140b1fe60_0 *a1, struct s_14052fd40_0 *a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
