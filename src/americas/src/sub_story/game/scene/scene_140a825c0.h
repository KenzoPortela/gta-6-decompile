#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"

#define FD_SLOTS_class_146477240 FD_SLOTS_class_14647ba30
struct class_146477240_vtbl { FD_SLOTS_class_146477240 } __attribute__((packed));
_Static_assert(sizeof(struct class_146477240_vtbl) == 88, "");
#define FD_FIELDS_class_146477240 FD_FIELDS_class_14647ba30 \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32;
struct class_146477240 { union { struct class_146477240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146477240 
#ifdef __cplusplus
int32_t vf5(); struct class_146477240 * ctor(struct s_1408e44d0_0 *a2, struct class_146479330 *a3); void vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146477240) == 40, "");

struct class_146477240;


#ifdef __cplusplus
}
#endif
