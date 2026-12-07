#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#define s_140526ed0_0 s_140030be0_0

#define FD_SLOTS_class_1461f73e0 FD_SLOTS_class_1461f5e00
struct class_1461f73e0_vtbl { FD_SLOTS_class_1461f73e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f73e0_vtbl) == 24, "");
#define FD_FIELDS_class_1461f73e0 FD_FIELDS_class_1461f5e00
struct class_1461f73e0 { union { struct class_1461f73e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f73e0 
#ifdef __cplusplus
int32_t vf2(struct s_14012fcd0_2 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f73e0) == 144, "");

struct s_140030be0_0;

void sub_140526ed0(struct s_140526ed0_0 *a1);

#ifdef __cplusplus
}
#endif
