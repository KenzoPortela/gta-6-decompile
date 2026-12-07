#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_14649e920 FD_SLOTS_class_146488ca0
struct class_14649e920_vtbl { FD_SLOTS_class_14649e920 } __attribute__((packed));
_Static_assert(sizeof(struct class_14649e920_vtbl) == 1304, "");
#define FD_FIELDS_class_14649e920 FD_FIELDS_class_146488ca0
struct class_14649e920 { union { struct class_14649e920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14649e920 
#ifdef __cplusplus
int32_t vf50(struct s_1436c0590_1 *a2); struct class_14649e920 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); void vf46(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14649e920) == 172232, "");
#define s_143694060_32 class_146628a10

struct class_14649e920;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_14649e920 *sub_143694060(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
