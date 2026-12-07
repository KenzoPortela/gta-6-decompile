#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_140d22bb0_2 s_1404e9720_34

#define FD_SLOTS_class_1464d67f0 FD_SLOTS_class_146488ca0
struct class_1464d67f0_vtbl { FD_SLOTS_class_1464d67f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464d67f0_vtbl) == 1304, "");
#define FD_FIELDS_class_1464d67f0 FD_FIELDS_class_146488ca0
struct class_1464d67f0 { union { struct class_1464d67f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464d67f0 
#ifdef __cplusplus
float vf96(); float vf97(); int32_t vf74(void *a2); int8_t vf146(struct s_140001440_32 *a2, uint64_t a3, uint64_t a4); int8_t vf24(struct s_140001440_32 *a2); struct class_1464d67f0 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint8_t a4, uint8_t a5); uint64_t vf71(struct s_1401af510_1 *a2, void *a3); void * vf6(void *a2, void *a3); void vf62(struct s_140001440_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464d67f0) == 172232, "");
#define s_142239c30_32 class_146628a10

struct s_1404e9720_34;
struct s_140d24360_0;

void sub_142239c30(struct s_140d24360_0 *a1, struct s_140d22bb0_2 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
