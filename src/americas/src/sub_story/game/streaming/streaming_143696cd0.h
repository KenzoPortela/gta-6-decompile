#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464bc800 FD_SLOTS_class_1464b7f40
struct class_1464bc800_vtbl { FD_SLOTS_class_1464bc800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464bc800_vtbl) == 1320, "");
#define FD_FIELDS_class_1464bc800 FD_FIELDS_class_1464b7f40
struct class_1464bc800 { union { struct class_1464bc800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464bc800 
#ifdef __cplusplus
int32_t vf56(void *a2); int32_t vf63(struct s_1400016d0_33 *a2); int32_t vf75(void *a2); struct class_1464bc800 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_1464bc800 * deleting_dtor(uint32_t a2); uint64_t vf76();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464bc800) == 172232, "");
#define s_143696cd0_32 class_146628a10

struct class_1464bc800;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464bc800 *sub_143696cd0(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
