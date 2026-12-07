#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"

#define FD_SLOTS_class_14655bc40 FD_SLOTS_class_14630bae0 \
    fn_t vf2;
struct class_14655bc40_vtbl { FD_SLOTS_class_14655bc40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655bc40_vtbl) == 24, "");
#define FD_FIELDS_class_14655bc40 FD_FIELDS_class_14630bae0
struct class_14655bc40 { union { struct class_14655bc40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655bc40 
#ifdef __cplusplus
struct class_14655bc40 * ctor(); struct class_14655bc40 * deleting_dtor(uint32_t a2); void vf0(struct s_143e232c0_1 *a2, struct s_143e232c0_2 *a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655bc40) == 184, "");

#define s_143e24460_0 class_14655bc40
struct class_14655bc40;

uint64_t sub_14032aaa0(struct s_143e24460_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
