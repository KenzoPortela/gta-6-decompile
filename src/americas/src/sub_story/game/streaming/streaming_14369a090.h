#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464e4170 FD_SLOTS_class_146488ca0
struct class_1464e4170_vtbl { FD_SLOTS_class_1464e4170 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464e4170_vtbl) == 1304, "");
#define FD_FIELDS_class_1464e4170 FD_FIELDS_class_146488ca0
struct class_1464e4170 { union { struct class_1464e4170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464e4170 
#ifdef __cplusplus
struct class_1464e4170 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_1464e4170 * ctor_2(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4); uint64_t vf71(struct s_1401af510_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464e4170) == 172232, "");
#define s_14369a090_32 class_146628a10

struct class_1464e4170;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464e4170 *sub_14369a090(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
