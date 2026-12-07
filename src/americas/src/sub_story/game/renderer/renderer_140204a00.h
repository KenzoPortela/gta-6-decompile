#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140137810.h"
#include "americas/src/sub_story/game/animation/animation_14036e7a0.h"

#define FD_SLOTS_class_14659e6c0 FD_SLOTS_class_14659e690
struct class_14659e6c0_vtbl { FD_SLOTS_class_14659e6c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659e6c0_vtbl) == 48, "");
#define FD_SLOTS_class_14659fa50 FD_SLOTS_class_14659f810
struct class_14659fa50_vtbl { FD_SLOTS_class_14659fa50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659fa50_vtbl) == 576, "");
#define FD_FIELDS_class_14659e6c0 FD_FIELDS_class_14659e690
struct class_14659e6c0 { union { struct class_14659e6c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659e6c0 
#ifdef __cplusplus
struct class_14659e6c0 * deleting_dtor(uint32_t a2); void deleting_dtor_2(); void vf1(struct s_1420ac830_0 *a2, uint64_t a3); void vf2(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659e6c0) == 16, "");
#define FD_FIELDS_class_14659fa50 FD_FIELDS_class_14659f810
struct class_14659fa50 { union { struct class_14659fa50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659fa50 
#ifdef __cplusplus
int32_t vf64(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); int32_t vf66(uint64_t a2, struct class_14659e760 *a3); int32_t vf69(uint64_t a2, struct class_14659e760 *a3); int8_t vf56(uint64_t a2, struct s_14100aec0_32 *a3); int8_t vf58(void *a2, struct s_14100aec0_32 *a3); int8_t vf62(uint64_t a2, struct s_14005bce0_43 *a3); struct class_14659fa50 * ctor(); uint64_t vf33(void *a2, struct s_1410ff1f0_2 *a3); uint64_t vf34(void *a2, struct s_144085390_2 *a3); uint64_t vf36(void *a2, uint64_t a3, uint64_t a4, uint64_t a5); uint64_t vf37(void *a2, void *a3, struct s_1418ac010_3 *a4); uint64_t vf55(void *a2, struct class_14659e6c0 *a3); void vf51(void *a2, void *a3, struct s_144085490_3 *a4); void vf57(); void vf59(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659fa50) == 1076, "");

struct class_14659fa50;
#define s_144da7930_2 class_14659e6c0
struct class_14659e6c0;

uint64_t sub_140204a00(struct class_14659fa50 *self, void *a2, struct s_144da7930_2 *a3);

#ifdef __cplusplus
}
#endif
