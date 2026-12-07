#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464ea2d0 FD_SLOTS_class_1464ea810
struct class_1464ea2d0_vtbl { FD_SLOTS_class_1464ea2d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ea2d0_vtbl) == 1304, "");
#define FD_FIELDS_class_1464ea2d0 FD_FIELDS_class_1464ea810
struct class_1464ea2d0 { union { struct class_1464ea2d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ea2d0 
#ifdef __cplusplus
int32_t vf50(void *a2); int32_t vf75(void *a2); struct class_1464ea2d0 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); uint64_t vf106(void *a2); void * vf108(void *a2, void *a3); void vf162();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ea2d0) == 172232, "");
#define s_14369a8e0_32 class_146628a10

struct class_1464ea2d0;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464ea2d0 *sub_14369a8e0(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
