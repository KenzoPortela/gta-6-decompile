#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464c85f0 FD_SLOTS_class_146488ca0
struct class_1464c85f0_vtbl { FD_SLOTS_class_1464c85f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464c85f0_vtbl) == 1304, "");
#define FD_FIELDS_class_1464c85f0 FD_FIELDS_class_146488ca0
struct class_1464c85f0 { union { struct class_1464c85f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464c85f0 
#ifdef __cplusplus
int8_t vf55(); struct class_1464c85f0 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct s_1400ff5d0_33 * vf46(); void vf59(); void vf63();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464c85f0) == 172232, "");
#define s_143698340_32 class_146628a10

struct class_1464c85f0;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464c85f0 *sub_143698340(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
