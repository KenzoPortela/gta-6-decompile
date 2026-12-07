#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_14199dce0_33 s_1400016d0_33
#define s_14199de30_32 s_140212fd0_33
#define s_14199de30_1 s_140214df0_32
#define s_14199dce0_32 s_140003730_35
#define s_14199dce0_34 s_140127da0_36
#define s_14199dce0_35 s_1400019e0_34
#define s_14199de30_0 s_140466df0_32
#define s_14199de30_33 s_1402169a0_33

#define FD_SLOTS_class_146477120 FD_SLOTS_class_14647ba30
struct class_146477120_vtbl { FD_SLOTS_class_146477120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146477120_vtbl) == 88, "");
#define FD_FIELDS_class_146477120 FD_FIELDS_class_14647ba30 \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8;
struct class_146477120 { union { struct class_146477120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146477120 
#ifdef __cplusplus
int32_t vf5(); struct class_146477120 * ctor(uint64_t a2, struct class_1464775a0 *a3); uint64_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146477120) == 29, "");

struct class_146477120;
struct s_140466df0_32;
struct s_140214df0_32;

int32_t sub_14199de30(struct s_14199de30_0 *a1, struct s_14199de30_1 *a2);

#ifdef __cplusplus
}
#endif
