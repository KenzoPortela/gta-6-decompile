#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_14648f080 FD_SLOTS_class_146488ca0
struct class_14648f080_vtbl { FD_SLOTS_class_14648f080 } __attribute__((packed));
_Static_assert(sizeof(struct class_14648f080_vtbl) == 1304, "");
#define FD_FIELDS_class_14648f080 FD_FIELDS_class_146488ca0
struct class_14648f080 { union { struct class_14648f080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14648f080 
#ifdef __cplusplus
int32_t vf74(void *a2); struct class_14648f080 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); void vf63(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14648f080) == 172232, "");
#define s_1436925c0_32 class_146628a10

struct class_14648f080;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_14648f080 *sub_1436925c0(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
