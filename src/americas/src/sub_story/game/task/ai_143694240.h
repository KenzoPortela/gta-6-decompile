#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1436bd910.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_14649f920 FD_SLOTS_class_14649ee40
struct class_14649f920_vtbl { FD_SLOTS_class_14649f920 } __attribute__((packed));
_Static_assert(sizeof(struct class_14649f920_vtbl) == 1384, "");
#define FD_FIELDS_class_14649f920 FD_FIELDS_class_14649ee40
struct class_14649f920 { union { struct class_14649f920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14649f920 
#ifdef __cplusplus
int32_t vf50(struct s_1436bda50_1 *a2); int32_t vf56(struct s_1436be980_1 *a2); int32_t vf74(); int8_t vf169(uint64_t a2, uint64_t a3, uint64_t a4); struct class_14649f920 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_14649f920 * ctor_2(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4); struct class_14649f920 * ctor_3(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_14649f920 * deleting_dtor(uint32_t a2); uint64_t vf46(struct s_1436bf060_1 *a2); uint64_t vf63(struct s_140001440_32 *a2); uint64_t vf68(struct s_140001440_32 *a2); void vf71(struct s_1401af510_1 *a2, struct s_1436bdbf0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14649f920) == 172232, "");
#define s_143694240_32 class_146628a10

struct class_14649f920;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_14649f920 *sub_143694240(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
