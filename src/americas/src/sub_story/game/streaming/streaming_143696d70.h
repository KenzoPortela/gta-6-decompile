#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464bd260 FD_SLOTS_class_1464b7f40
struct class_1464bd260_vtbl { FD_SLOTS_class_1464bd260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464bd260_vtbl) == 1320, "");
#define FD_FIELDS_class_1464bd260 FD_FIELDS_class_1464b7f40
struct class_1464bd260 { union { struct class_1464bd260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464bd260 
#ifdef __cplusplus
int32_t vf50(void *a2); int32_t vf56(void *a2); int32_t vf74(void *a2); struct class_1464bd260 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); void vf63(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464bd260) == 172232, "");
#define s_143696d70_32 class_146628a10

struct class_1464bd260;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464bd260 *sub_143696d70(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
