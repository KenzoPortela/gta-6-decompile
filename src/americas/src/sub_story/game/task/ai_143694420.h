#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_14649fe90 FD_SLOTS_class_146488ca0
struct class_14649fe90_vtbl { FD_SLOTS_class_14649fe90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14649fe90_vtbl) == 1304, "");
#define FD_FIELDS_class_14649fe90 FD_FIELDS_class_146488ca0
struct class_14649fe90 { union { struct class_14649fe90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14649fe90 
#ifdef __cplusplus
int32_t sub_1436bd660(); int32_t vf48(uint64_t a2, uint32_t a3); struct class_14649fe90 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); void vf162();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14649fe90) == 172232, "");
#define s_143694420_32 class_146628a10

struct class_14649fe90;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_14649fe90 *sub_143694420(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
