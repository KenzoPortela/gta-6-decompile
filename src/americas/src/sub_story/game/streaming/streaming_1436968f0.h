#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141c38f10.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464ba370 FD_SLOTS_class_1464b93d0
struct class_1464ba370_vtbl { FD_SLOTS_class_1464ba370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ba370_vtbl) == 1336, "");
#define FD_FIELDS_class_1464ba370 FD_FIELDS_class_1464b93d0
struct class_1464ba370 { union { struct class_1464ba370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ba370 
#ifdef __cplusplus
int32_t vf50(void *a2); int32_t vf75(void *a2); struct class_1464ba370 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct s_14008e7c0_32 * vf163(); uint64_t vf166(); void vf58(); void vf59();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ba370) == 172232, "");
#define s_1436968f0_32 class_146628a10

struct class_1464ba370;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464ba370 *sub_1436968f0(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
