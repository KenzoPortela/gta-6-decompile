#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87a0.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_14649afb0 FD_SLOTS_class_14649a570
struct class_14649afb0_vtbl { FD_SLOTS_class_14649afb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14649afb0_vtbl) == 1312, "");
#define FD_FIELDS_class_14649afb0 FD_FIELDS_class_14649a570
struct class_14649afb0 { union { struct class_14649afb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14649afb0 
#ifdef __cplusplus
int32_t vf50(struct s_1436c6120_1 *a2); int32_t vf74(struct s_1436c6690_1 *a2); struct class_14649afb0 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); void vf63(struct s_140001440_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14649afb0) == 172232, "");
#define s_143693790_32 class_146628a10

struct class_14649afb0;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_14649afb0 *sub_143693790(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
