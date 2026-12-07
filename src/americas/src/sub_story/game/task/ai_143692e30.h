#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_146493840 FD_SLOTS_class_146488ca0
struct class_146493840_vtbl { FD_SLOTS_class_146493840 } __attribute__((packed));
_Static_assert(sizeof(struct class_146493840_vtbl) == 1304, "");
#define FD_FIELDS_class_146493840 FD_FIELDS_class_146488ca0
struct class_146493840 { union { struct class_146493840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146493840 
#ifdef __cplusplus
struct class_146493840 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146493840) == 172232, "");
#define s_143692e30_32 class_146628a10

struct class_146493840;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_146493840 *sub_143692e30(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
