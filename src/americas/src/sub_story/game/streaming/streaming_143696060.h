#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464b4660 FD_SLOTS_class_146488ca0
struct class_1464b4660_vtbl { FD_SLOTS_class_1464b4660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464b4660_vtbl) == 1304, "");
#define FD_FIELDS_class_1464b4660 FD_FIELDS_class_146488ca0
struct class_1464b4660 { union { struct class_1464b4660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464b4660 
#ifdef __cplusplus
int32_t vf50(void *a2); int32_t vf55(void *a2); int32_t vf74(void *a2); int8_t vf107(void *a2); struct class_1464b4660 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_1464b4660 * deleting_dtor(uint32_t a2); struct s_140008d40_0 * vf109(struct s_140008d40_0 *a2); uint64_t vf71(struct s_1401af510_1 *a2, void *a3); void vf46(); void vf57(); void vf59(); void vf63(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464b4660) == 172232, "");
#define s_143696060_32 class_146628a10

struct class_1464b4660;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464b4660 *sub_143696060(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
