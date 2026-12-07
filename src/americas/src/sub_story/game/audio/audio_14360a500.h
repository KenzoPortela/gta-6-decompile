#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_141c6e770.h"

#define FD_SLOTS_class_146479a60 FD_SLOTS_class_1464856a0
struct class_146479a60_vtbl { FD_SLOTS_class_146479a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479a60_vtbl) == 48, "");
#define FD_FIELDS_class_146479a60 FD_FIELDS_class_1464856a0
struct class_146479a60 { union { struct class_146479a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479a60 
#ifdef __cplusplus
uint64_t vf5(struct s_14004dc20_0 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146479a60) == 184, "");

struct class_146479a60;

extern const uint8_t g_146479a60[];

void sub_14360a500(uint64_t a1, struct class_146479a60 *a2);

#ifdef __cplusplus
}
#endif
