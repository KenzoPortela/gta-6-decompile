#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464b4140 FD_SLOTS_class_146488ca0
struct class_1464b4140_vtbl { FD_SLOTS_class_1464b4140 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464b4140_vtbl) == 1304, "");
#define FD_FIELDS_class_1464b4140 FD_FIELDS_class_146488ca0
struct class_1464b4140 { union { struct class_1464b4140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464b4140 
#ifdef __cplusplus
struct class_1464b4140 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); uint64_t vf63(struct s_140001440_32 *a2); void vf76();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464b4140) == 172232, "");
#define s_143695fc0_32 class_146628a10

struct class_1464b4140;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464b4140 *sub_143695fc0(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
