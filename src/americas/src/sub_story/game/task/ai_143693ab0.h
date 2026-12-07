#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_14649cf00 FD_SLOTS_class_146495c20
struct class_14649cf00_vtbl { FD_SLOTS_class_14649cf00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14649cf00_vtbl) == 1440, "");
#define FD_FIELDS_class_14649cf00 FD_FIELDS_class_146495c20
struct class_14649cf00 { union { struct class_14649cf00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14649cf00 
#ifdef __cplusplus
int32_t vf50(struct s_141549a90_1 *a2); int32_t vf74(struct s_1436c53f0_1 *a2); struct class_14649cf00 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_14649cf00 * ctor_2(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint32_t a4, uint32_t a5, uint8_t a6); struct class_14649cf00 * ctor_3(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_14649cf00 * ctor_4(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_14649cf00 * ctor_5(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_14649cf00 * ctor_6(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); void * vf71(struct s_1401af510_1 *a2, struct s_1411d2f50_2 *a3); void vf63(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14649cf00) == 172232, "");
#define s_143693ab0_32 class_146628a10

struct class_14649cf00;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_14649cf00 *sub_143693ab0(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
